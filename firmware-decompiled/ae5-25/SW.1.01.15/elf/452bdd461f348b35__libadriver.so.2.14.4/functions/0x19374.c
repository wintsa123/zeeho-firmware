// 功能：实现 read：查询、读取或获取所需数据；调用 SpAdcWithAec::read、AUDIF_Get_Bsbuf_Used、audioPrint、AudioSleep、exit，使用字符串 "<2>[%s %s %s %d] WRN:"，根据条件分支处理，包含循环遍历。
// 名称：read
// 地址：0x19374
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithAec::read(unsigned char*, unsigned int) */

uint __thiscall SpAdcWithAec::read(SpAdcWithAec *this,uchar *param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint __n;
  uint uVar4;
  uint __n_00;

  iVar3 = 0;
  while( true ) {
    if (*(code **)(*(int *)this + 0x2c) == getInUsedSize + 1) {
      uVar2 = AUDIF_Get_Bsbuf_Used(6);
    }
    else {
      uVar2 = (**(code **)(*(int *)this + 0x2c))(this);
    }
    if (param_2 + 0x80 <= uVar2 || param_1 == (uchar *)0x0) break;
    iVar3 = iVar3 + 1;
    if (((uint)(iVar3 * 0x26e978d5) >> 3 | iVar3 * -0x60000000) < 0x418938) {
      if (*(code **)(*(int *)this + 0x2c) == getInUsedSize + 1) {
        uVar1 = AUDIF_Get_Bsbuf_Used(6);
      }
      else {
        uVar1 = (**(code **)(*(int *)this + 0x2c))(this);
      }
      audioPrint("<2>[%s %s %s %d] WRN: ","","spaudif_8388/SpAdcWithAec.cpp","read",0x195,
                 "data is not ready %d %d.\n",uVar1,param_2);
    }
    AudioSleep(0x10);
  }
  uVar4 = *(uint *)(this + 0x18);
  uVar2 = *(uint *)(this + 0x10);
  if (uVar2 < uVar4) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAdcWithAec.cpp","read",0x1a7,
               "barrierPtr <= handsfreeInShareBufSize\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  __n = param_2 + uVar4;
  if (uVar2 < __n) {
    if (param_1 == (uchar *)0x0) {
      __n = __n - uVar2;
    }
    else {
      __n_00 = uVar2 - uVar4;
      __n = __n - uVar2;
      plf_cache_invalidate((void *)(*(int *)(this + 0xc) + uVar4),__n_00);
      memcpy(param_1,(void *)(*(int *)(this + 0xc) + uVar4),__n_00);
      plf_cache_invalidate(*(void **)(this + 0xc),__n);
      memcpy(param_1 + __n_00,*(void **)(this + 0xc),__n);
    }
  }
  else {
    if (param_1 != (uchar *)0x0) {
      plf_cache_invalidate((void *)(*(int *)(this + 0xc) + uVar4),param_2);
      memcpy(param_1,(void *)(*(int *)(this + 0xc) + uVar4),param_2);
      uVar2 = *(uint *)(this + 0x10);
    }
    if (uVar2 <= __n) {
      __n = 0;
    }
    audioLog("/media/sda1/hf_input.pcm",(char *)(*(int *)(this + 0xc) + __n),param_2,-1);
  }
  AUDIF_Set_BarrierPtr(6,__n);
  *(uint *)(this + 0x18) = __n;
  return param_2;
}
