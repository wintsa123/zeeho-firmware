// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00087a34、FUN_000986b4、FUN_0008b934、FUN_0009d99a、FUN_0008b908，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00098ea8
// 地址：0x98ea8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4
FUN_00098ea8(undefined4 param_1,int param_2,int *param_3,int param_4,uint param_5,
            undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_668 [256];
  undefined1 auStack_568 [1348];

  iVar8 = 0;
  *param_6 = 0;
  iVar1 = FUN_00087a34(auStack_568,auStack_668,param_1,param_2,2);
  if (iVar1 < 0) {
    if (iVar1 == -3) {
      *param_7 = 2;
      uVar2 = 0xb;
    }
    else {
      if (iVar1 < -2) {
        if (iVar1 + 0xbU < 2) {
          *param_7 = 3;
          puVar3 = (undefined4 *)FUN_000986b4();
          return *puVar3;
        }
      }
      else if (iVar1 == -2) {
        *param_7 = 1;
        return 2;
      }
      uVar2 = 0x4a;
      *param_7 = 3;
    }
  }
  else {
    param_3[2] = param_2;
    if (param_2 == 10) {
      iVar7 = 0x10;
    }
    else {
      iVar7 = 4;
    }
    param_3[3] = iVar7;
    iVar4 = FUN_0008b934(param_1);
    iVar5 = FUN_0008b934(auStack_668);
    if (param_5 < (-param_4 & 3U) + 0x12 + iVar4 + iVar5 + iVar1 * (iVar7 + 4) + iVar7 + 4) {
      uVar2 = 0x22;
    }
    else {
      param_4 = param_4 + (-param_4 & 3U);
      param_3[1] = param_4;
      param_4 = param_4 + 0xc;
      param_3[4] = param_4;
      puVar6 = auStack_568;
      iVar7 = param_4 + (iVar1 + 1) * 4;
      while( true ) {
        if (iVar8 == iVar1) break;
        *(int *)(param_3[4] + iVar8 * 4) = iVar7;
        iVar4 = param_3[3];
        iVar8 = iVar8 + 1;
        FUN_0009d99a(iVar7,puVar6 + 8);
        puVar6 = puVar6 + 0x1c;
        iVar7 = iVar7 + iVar4;
      }
      *(undefined4 *)(param_3[4] + iVar8 * 4) = 0;
      *(int *)param_3[1] = iVar7;
      *param_3 = iVar7;
      FUN_0008b908(iVar7,auStack_668);
      iVar1 = FUN_0008b934(*param_3);
      iVar8 = FUN_0008b8ec(*param_3,param_1);
      if (iVar8 == 0) {
        *(undefined4 *)(param_3[1] + 4) = 0;
      }
      else {
        iVar7 = iVar1 + 1 + iVar7;
        *(int *)(param_3[1] + 4) = iVar7;
        FUN_0008b908(iVar7,param_1);
        FUN_0008b934(*(undefined4 *)(param_3[1] + 4));
      }
      uVar2 = 0;
      *(undefined4 *)(param_3[1] + 8) = 0;
      *param_6 = param_3;
    }
  }
  return uVar2;
}
