// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_wm_dispatch_WindowRemove、FUN_00011f44、fusion_shfree、fusion_vector_remove、dfb_wm_dispatch_WindowState，操作全局量 LAB_00012428，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012398
// 地址：0x12398
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00012398(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;

  dfb_wm_dispatch_WindowRemove(*param_2,param_4,param_3,param_4,param_4);
  FUN_00011f44(param_3,param_4);
  iVar3 = *(int *)(param_3 + 0x228);
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0x14);
    iVar1 = *(int *)(iVar3 + 4);
    while( true ) {
      if (param_4 == iVar4) {
        iVar5 = *(int *)(iVar3 + 4);
        iVar4 = *(int *)(iVar3 + 8);
        if (iVar5 == 0) {
          *(int *)(*(int *)(param_3 + 0x228) + 8) = iVar4;
        }
        else {
          *(int *)(iVar5 + 8) = iVar4;
        }
        if (iVar3 == *(int *)(param_3 + 0x228)) {
          *(int *)(param_3 + 0x228) = iVar5;
        }
        else {
          *(int *)(iVar4 + 4) = iVar5;
        }
        uVar2 = *(undefined4 *)(param_1 + 0xb0);
        *(undefined4 *)(iVar3 + 4) = 0;
        *(undefined4 *)(iVar3 + 8) = 0;
        fusion_shfree(uVar2);
      }
      if (iVar1 == 0) break;
      iVar4 = *(int *)(iVar1 + 0x14);
      iVar3 = iVar1;
      iVar1 = *(int *)(iVar1 + 4);
    }
  }
  iVar3 = *(int *)(param_3 + 0x208) + -1;
  if (-1 < iVar3) {
    piVar6 = (int *)(*(int *)(param_3 + 0x204) + *(int *)(param_3 + 0x208) * 4);
    do {
      piVar6 = piVar6 + -1;
      if (param_4 == *piVar6) goto LAB_00012428;
      bVar7 = iVar3 != 0;
      iVar3 = iVar3 + -1;
    } while (bVar7);
  }
  iVar3 = -0x20000000;
LAB_00012428:
  fusion_vector_remove(param_3 + 0x200,iVar3);
  uVar2 = *param_2;
  *(uint *)(param_4 + 0xb0) = *(uint *)(param_4 + 0xb0) & 0xffffffef;
  dfb_wm_dispatch_WindowState(uVar2,param_4);
  if (*(int *)(param_4 + 0xf8) != 0) {
    fusion_shfree(*(undefined4 *)(param_1 + 0xb0));
    *(undefined4 *)(param_4 + 0xf8) = 0;
    *(undefined4 *)(param_4 + 0xfc) = 0;
  }
  return 0;
}
