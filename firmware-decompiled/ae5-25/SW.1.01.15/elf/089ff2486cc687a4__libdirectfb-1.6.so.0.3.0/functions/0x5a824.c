// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CoreSurfaceClient_Deinit_Dispatch、fusion_skirmish_prevail、fusion_vector_remove、fusion_skirmish_dismiss、fusion_ref_down，操作全局量 LAB_0005a856，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005a824
// 地址：0x5a824
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0005a824(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;

  iVar3 = *(int *)(param_1 + 0xac);
  CoreSurfaceClient_Deinit_Dispatch(param_1 + 0xb0);
  fusion_skirmish_prevail(iVar3 + 0xac);
  iVar1 = *(int *)(iVar3 + 0x22c) + -1;
  if (-1 < iVar1) {
    piVar2 = (int *)(*(int *)(iVar3 + 0x228) + *(int *)(iVar3 + 0x22c) * 4);
    do {
      piVar2 = piVar2 + -1;
      if (param_1 == *piVar2) goto LAB_0005a856;
      bVar4 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar4);
  }
  iVar1 = -0x20000000;
LAB_0005a856:
  fusion_vector_remove(iVar3 + 0x224,iVar1);
  fusion_skirmish_dismiss(iVar3 + 0xac);
  iVar1 = *(int *)(param_1 + 0xac);
  *(undefined4 *)(param_1 + 0xac) = 0;
  fusion_ref_down(iVar1 + 0x20,1);
  fusion_object_destroy(param_1);
  return;
}
