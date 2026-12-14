// 功能：实现 read：查询、读取或获取所需数据；调用 SpAdcWithRt::read、audioPrint、AUDIF_CmdProcess、AUDIF_Get_DumpPtr、exit，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 LAB_00019e10，根据条件分支处理。
// 名称：read
// 地址：0x19dfc
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* SpAdcWithRt::read(unsigned char*, unsigned int) */

int __thiscall SpAdcWithRt::read(SpAdcWithRt *this,uchar *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  uchar *__dest;
  SpAdcWithRt *__s;
  SpAdcWithRt *pSVar6;
  uint uVar7;
  uint __n;

  if (*(int *)(this + 0x38) == 3) {
LAB_00019e10:
    iVar1 = *(int *)(this + 0x10);
  }
  else {
    audioPrint("<2>[%s %s %s %d] WRN: ","","spaudif_8388/SpAdcwithRt.cpp","read",0x1d6,
               "only in active state,will read data.\n");
    iVar1 = AUDIF_CmdProcess(0x43,(void *)0x1,(void *)0x0);
    if (iVar1 != 0) {
      audioPrint("<2>[%s %s %s %d] WRN: ","","spaudif_8388/SpAdcwithRt.cpp","read",0x1d9,
                 "set asr play failed.\n");
      goto LAB_00019e10;
    }
    *(undefined4 *)(this + 0x38) = 3;
    iVar1 = *(int *)(this + 0x10);
  }
  if (iVar1 != 0) {
    iVar1 = AUDIF_Get_DumpPtr(6);
    if (*(int *)(this + 0x34) == -1 || *(int *)(this + 0x34) != iVar1) {
      *(int *)(this + 0x34) = iVar1;
      return iVar1;
    }
    return 0;
  }
  uVar5 = *(uint *)(this + 0x2c);
  if (*(uint *)(this + 0xc) < uVar5) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAdcwithRt.cpp","read",0x1e4,
               "barrierPtr <= mInShareBufSize\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  uVar2 = *(uint *)(this + 0x20);
  if ((int)uVar2 < 1) {
    uVar4 = *(uint *)(this + 0x1c);
    if (uVar4 != 8) goto LAB_00019e36;
    uVar4 = 8;
  }
  else {
    if (param_2 < uVar2) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAdcwithRt.cpp","read",0x1e8,
                 "mFrameSize <= size\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar4 = *(uint *)(this + 0x1c);
    if (uVar4 == 8) goto LAB_00019e40;
LAB_00019e36:
    if (uVar4 != 4) {
      uVar4 = 0;
      goto LAB_00019e40;
    }
    uVar4 = 3;
  }
  if (uVar2 == 0) {
    if (*(code **)(*(int *)this + 0x2c) == getInUsedSize + 1) {
      uVar2 = AUDIF_Get_Bsbuf_Used(6);
    }
    else {
      uVar2 = (**(code **)(*(int *)this + 0x2c))(this);
    }
    if (uVar2 < uVar4) {
      return 0;
    }
    __s = this + 0x24;
    uVar2 = uVar5 + uVar4;
    memset(__s,0,uVar4);
    uVar7 = *(uint *)(this + 0xc);
    if (uVar7 < uVar2) {
      __n = uVar7 - uVar5;
      plf_cache_invalidate((void *)(*(int *)(this + 8) + uVar5),__n);
      pvVar3 = *(void **)(this + 8);
      memcpy(__s,(void *)((int)pvVar3 + uVar5),__n);
      uVar2 = (uVar5 - uVar7) + uVar4;
      plf_cache_invalidate(pvVar3,uVar2);
      memcpy(__s + __n,*(void **)(this + 8),uVar2);
    }
    else {
      plf_cache_invalidate((void *)(*(int *)(this + 8) + uVar5),uVar4);
      memcpy(__s,(void *)(*(int *)(this + 8) + uVar5),uVar4);
      if (*(uint *)(this + 0xc) <= uVar2) {
        uVar2 = 0;
      }
    }
    if (*(int *)(this + 0x1c) == 8) {
      uVar5 = *(uint *)(this + 0x24);
      uVar7 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
      uVar5 = uVar7 + uVar4;
    }
    else if (*(int *)(this + 0x1c) == 4) {
      uVar7 = ((byte)this[0x25] & 0x1f) << 8 | (uint)(byte)this[0x26];
      uVar5 = uVar7 + uVar4;
    }
    else {
      uVar7 = 0;
      uVar5 = uVar4;
    }
    *(uint *)(this + 0x20) = uVar5;
    *(uint *)(this + 0x2c) = uVar2;
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAdcwithRt.cpp","read",0x230,
               "frm_size:%d mFrameSize:%d.\n",uVar7,uVar5);
    do {
      pSVar6 = __s + 1;
      printf("%x ",(uint)(byte)*__s);
      __s = pSVar6;
    } while (pSVar6 != this + 0x2c);
    putchar(10);
    uVar5 = uVar2;
  }
LAB_00019e40:
  if (*(code **)(*(int *)this + 0x2c) == getInUsedSize + 1) {
    iVar1 = AUDIF_Get_Bsbuf_Used(6);
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0x2c))(this);
  }
  uVar2 = *(uint *)(this + 0x20);
  if (iVar1 < (int)uVar2) {
    return 0;
  }
  __dest = param_1;
  if ((*(int *)(this + 0x1c) - 4U & 0xfffffffb) == 0) {
    memcpy(param_1,this + 0x24,uVar4);
    uVar2 = *(int *)(this + 0x20) - uVar4;
    *(uint *)(this + 0x20) = uVar2;
    __dest = param_1 + uVar4;
  }
  uVar4 = *(uint *)(this + 0xc);
  if (uVar4 < uVar5 + uVar2) {
    uVar7 = uVar4 - uVar5;
    plf_cache_invalidate((void *)(*(int *)(this + 8) + uVar5),uVar7);
    uVar2 = (param_2 - uVar4) + uVar5;
    memcpy(__dest,(void *)(*(int *)(this + 8) + uVar5),uVar7);
    plf_cache_invalidate(*(void **)(this + 8),uVar2);
    memcpy(__dest + uVar7,*(void **)(this + 8),uVar2);
  }
  else {
    plf_cache_invalidate((void *)(*(int *)(this + 8) + uVar5),uVar2);
    memcpy(__dest,(void *)(*(int *)(this + 8) + uVar5),*(size_t *)(this + 0x20));
    uVar2 = *(int *)(this + 0x20) + uVar5;
    if (*(uint *)(this + 0xc) <= uVar2) {
      uVar2 = 0;
    }
  }
  AUDIF_Set_BarrierPtr(6,uVar2);
  iVar1 = *(int *)(this + 0x20);
  *(uint *)(this + 0x2c) = uVar2;
  audioLog("/media/sda1/hf_input.pcm",(char *)param_1,iVar1,-1);
  if ((*(int *)(this + 0x1c) - 4U & 0xfffffffb) == 0) {
    *(undefined4 *)(this + 0x20) = 0;
  }
  return iVar1;
}
