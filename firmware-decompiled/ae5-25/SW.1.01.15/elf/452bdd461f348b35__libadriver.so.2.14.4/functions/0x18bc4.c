// 功能：实现 read：查询、读取或获取所需数据；调用 SpAdc::read、AudioSleep、AUDIF_Get_BarrierPtr、AUDIF_Get_DumpPtr、audioPrint，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，包含循环遍历。
// 名称：read
// 地址：0x18bc4
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdc::read(unsigned char*, unsigned int) */

uint __thiscall SpAdc::read(SpAdc *this,uchar *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint __n;
  uint uVar6;
  uint __n_00;

  iVar5 = 0;
  while (iVar1 = (**(code **)(*(int *)this + 0x2c))(this), iVar1 < (int)param_2) {
    iVar5 = iVar5 + 1;
    AudioSleep(5);
    if (((uint)(iVar5 * -0x3d70a3d7) >> 3 | iVar5 * 0x20000000) < 0x147ae15) {
      uVar2 = AUDIF_Get_BarrierPtr(*(uint *)(this + 4));
      uVar3 = AUDIF_Get_DumpPtr(*(uint *)(this + 4));
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAdc.cpp","read",0x90,
                 "barrier=0x%x, dump=0x%x\n",uVar2,uVar3);
    }
  }
  uVar4 = AUDIF_Get_BarrierPtr(*(uint *)(this + 4));
  uVar6 = *(uint *)(this + 0xc);
  if (uVar6 < uVar4) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAdc.cpp","read",0x94,
               "barrierPtr <= inRawMicShareBufSize\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  __n = param_2 + uVar4;
  if (uVar6 < __n) {
    __n = (param_2 - uVar6) + uVar4;
    if (param_1 != (uchar *)0x0) {
      __n_00 = uVar6 - uVar4;
      plf_cache_invalidate((void *)(*(int *)(this + 8) + uVar4),__n_00);
      __n = (param_2 - uVar6) + uVar4;
      memcpy(param_1,(void *)(*(int *)(this + 8) + uVar4),__n_00);
      plf_cache_invalidate(*(void **)(this + 8),__n);
      memcpy(param_1 + __n_00,*(void **)(this + 8),__n);
    }
  }
  else {
    if (param_1 != (uchar *)0x0) {
      plf_cache_invalidate((void *)(*(int *)(this + 8) + uVar4),param_2);
      memcpy(param_1,(void *)(*(int *)(this + 8) + uVar4),param_2);
      uVar6 = *(uint *)(this + 0xc);
    }
    if (uVar6 <= __n) {
      __n = 0;
    }
  }
  AUDIF_Set_BarrierPtr(*(uint *)(this + 4),__n);
  return param_2;
}
