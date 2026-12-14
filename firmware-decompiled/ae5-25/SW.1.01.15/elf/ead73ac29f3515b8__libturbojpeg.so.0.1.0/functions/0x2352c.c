// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0002353c、LAB_00023834_1，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002352c
// 地址：0x2352c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002352c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar6 = *(int *)(param_1 + 0x1ac);
  if (*(int *)(iVar6 + 0x10) != 0) {
    if (((*(int *)(param_1 + 0x50) != 0) && (*(int *)(param_1 + 0xdc) != 0)) &&
       (*(int *)(param_1 + 0xa0) != 0)) {
      iVar3 = *(int *)(iVar6 + 0x74);
      if (iVar3 == 0) {
        iVar3 = (*(code *)**(undefined4 **)(param_1 + 4))
                          (param_1,1,*(int *)(param_1 + 0x24) * 0x18,
                           (code *)**(undefined4 **)(param_1 + 4),param_4);
        *(int *)(iVar6 + 0x74) = iVar3;
      }
      iVar9 = *(int *)(param_1 + 0xd8);
      if (0 < *(int *)(param_1 + 0x24)) {
        bVar1 = false;
        iVar2 = 0;
        do {
          psVar5 = *(short **)(iVar9 + 0x4c);
          iVar8 = iVar2 * 0x100;
          iVar9 = iVar9 + 0x54;
          iVar2 = iVar2 + 1;
          if (((((psVar5 == (short *)0x0) || (*psVar5 == 0)) ||
               ((psVar5[1] == 0 || ((psVar5[8] == 0 || (psVar5[0x10] == 0)))))) || (psVar5[9] == 0))
             || ((psVar5[2] == 0 ||
                 (iVar4 = *(int *)(param_1 + 0xa0) + iVar8,
                 *(int *)(*(int *)(param_1 + 0xa0) + iVar8) < 0)))) goto LAB_0002353c;
          *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar4 + 4);
          iVar8 = *(int *)(iVar4 + 4);
          *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar4 + 8);
          if (iVar8 != 0) {
            bVar1 = true;
          }
          iVar8 = *(int *)(iVar4 + 8);
          *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
          iVar7 = *(int *)(iVar4 + 0xc);
          if (iVar8 != 0) {
            bVar1 = true;
          }
          *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar4 + 0x10);
          iVar8 = *(int *)(iVar4 + 0x10);
          if (iVar7 != 0) {
            bVar1 = true;
          }
          *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(iVar4 + 0x14);
          if (iVar8 != 0) {
            bVar1 = true;
          }
          if (*(int *)(iVar4 + 0x14) != 0) {
            bVar1 = true;
          }
          iVar3 = iVar3 + 0x18;
        } while (iVar2 < *(int *)(param_1 + 0x24));
        if (bVar1) {
          *(undefined1 **)(iVar6 + 0xc) = &LAB_00023834_1;
          *(undefined4 *)(param_1 + 0x9c) = 0;
          return;
        }
      }
    }
LAB_0002353c:
    *(undefined4 *)(iVar6 + 0xc) = 0x233c9;
  }
  *(undefined4 *)(param_1 + 0x9c) = 0;
  return;
}
