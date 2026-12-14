// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_0007c398、FUN_000633e4、FUN_00063584、FUN_00063690，操作全局量 LAB_0005707c、LAB_0005470c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00056e98
// 地址：0x56e98
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_00056e98(void)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  pvVar1 = malloc(0xdc0c);
  if (pvVar1 == (void *)0x0) {
    return (void *)0x0;
  }
  iVar2 = FUN_0007c398(0x90,4);
  *(int *)((int)pvVar1 + 0x18) = iVar2;
  if (iVar2 != 0) {
    iVar2 = FUN_0007c398(0x90,4);
    *(int *)((int)pvVar1 + 0x1c) = iVar2;
    if (iVar2 != 0) {
      piVar3 = (int *)((int)pvVar1 + 0x1c);
      do {
        iVar2 = FUN_0007c398(0x90,4);
        piVar4 = piVar3 + 1;
        *piVar4 = iVar2;
        if (iVar2 == 0) goto LAB_0005707c;
        iVar2 = FUN_0007c398(0x90,4);
        piVar3[3] = iVar2;
        if (iVar2 == 0) goto LAB_0005707c;
        piVar3 = piVar4;
      } while (piVar4 != (int *)((int)pvVar1 + 0x24));
      iVar2 = FUN_0007c398(0xfa,0x208);
      *(int *)((int)pvVar1 + 0xd894) = iVar2;
      if (iVar2 != 0) {
        iVar2 = FUN_0007c398(0xfa,0x208);
        *(int *)((int)pvVar1 + 0xd898) = iVar2;
        if (iVar2 != 0) {
          iVar2 = FUN_000633e4(0x41,0x7d);
          *(int *)((int)pvVar1 + 0xdbdc) = iVar2;
          if (iVar2 != 0) {
            iVar2 = FUN_00063584(iVar2,0x7d);
            *(int *)((int)pvVar1 + 0xdbe0) = iVar2;
            if (iVar2 != 0) {
              *(undefined4 *)((int)pvVar1 + 0xdbfc) = 0;
              FUN_00063690(iVar2,0xf);
              *(undefined4 *)((int)pvVar1 + 0xdc00) = 0;
              WebRtcAec_FilterFar = &LAB_0005470c;
              WebRtcAec_ScaleErrorSignal = FUN_00054d3c;
              WebRtcAec_FilterAdaptation = FUN_00055230;
              WebRtcAec_OverdriveAndSuppress = FUN_00055170;
              WebRtcAec_ComfortNoise = FUN_00054e2c;
              WebRtcAec_SubbandCoherence = FUN_00054918;
              WebRtcAec_StoreAsComplex = &LAB_000548c8;
              WebRtcAec_PartitionDelay = &LAB_000547ec;
              WebRtcAec_WindowData = &LAB_0005486c;
              FUN_00064878();
              FUN_000589f0();
              return pvVar1;
            }
          }
        }
      }
LAB_0005707c:
      FUN_00056e28(pvVar1);
      return (void *)0x0;
    }
  }
  FUN_00056e28(pvVar1);
  return (void *)0x0;
}
