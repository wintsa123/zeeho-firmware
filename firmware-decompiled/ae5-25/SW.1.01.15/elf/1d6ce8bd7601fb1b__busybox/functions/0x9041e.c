// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008fa20、FUN_00097564、FUN_0008fa74，操作全局量 LAB_0009045e、LAB_00090480，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009041e
// 地址：0x9041e
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009041e(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint local_2c [2];

  iVar2 = 0;
  iVar4 = 0;
  iVar5 = param_3;
  do {
    param_2 = FUN_0008fa20(local_2c,param_2);
    if (local_2c[0] == 0xffffffff) {
LAB_0009045e:
      local_2c[0] = 0x3f;
    }
    else {
      iVar1 = param_3 - iVar5;
      if (local_2c[0] == 0) goto LAB_00090480;
      if (((0x2ff < local_2c[0]) || ((local_2c[0] & 0xffffff7f) < 0x20)) || (local_2c[0] == 0x7f))
      goto LAB_0009045e;
    }
    bVar7 = iVar5 == 0;
    iVar5 = iVar5 + -1;
    if (bVar7) {
      iVar5 = 0;
      iVar1 = param_3;
LAB_00090480:
      iVar6 = iVar2;
      if (param_4 != 0) {
        iVar6 = iVar2 + iVar5;
        iVar4 = FUN_00097564(iVar4,iVar6 + 1);
        for (puVar3 = (undefined1 *)(iVar2 + iVar4); (undefined1 *)(iVar4 + iVar6) != puVar3;
            puVar3 = puVar3 + 1) {
          *puVar3 = 0x20;
        }
        iVar1 = iVar1 + iVar5;
      }
      *(undefined1 *)(iVar4 + iVar6) = 0;
      if (param_1 != (int *)0x0) {
        *param_1 = iVar6;
        param_1[1] = iVar1;
        param_1[2] = iVar1;
      }
      return iVar4;
    }
    iVar4 = FUN_00097564(iVar4,iVar2 + 6);
    iVar1 = FUN_0008fa74(iVar4 + iVar2,local_2c[0]);
    iVar2 = iVar2 + iVar1;
  } while( true );
}
