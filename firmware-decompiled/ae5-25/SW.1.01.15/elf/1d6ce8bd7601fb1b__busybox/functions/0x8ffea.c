// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_0009ce5c、FUN_00097564、FUN_0008b2c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008ffea
// 地址：0x8ffea
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008ffea(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  iVar1 = FUN_0008b934(param_2);
  uVar4 = *param_3;
  iVar7 = -iVar1;
  iVar8 = 0;
  iVar5 = 0;
  uVar6 = 0;
  do {
    iVar7 = iVar7 + 1;
    iVar2 = FUN_0009ce5c(param_1);
    if (iVar2 == -1) {
      uVar3 = uVar6;
      if (uVar6 == 0) {
        return iVar5;
      }
      break;
    }
    uVar3 = uVar6 + 1;
    if (iVar8 <= (int)uVar6) {
      iVar8 = iVar8 + 200;
      iVar5 = FUN_00097564(iVar5,iVar8);
      if (uVar4 <= uVar6) {
        *(char *)(iVar5 + uVar6) = (char)iVar2;
        break;
      }
    }
    *(char *)(iVar5 + uVar6) = (char)iVar2;
    uVar6 = uVar3;
  } while ((iVar7 < 0) || (iVar2 = FUN_0008b2c4(iVar5 + iVar7,param_2,iVar1), iVar2 != 0));
  iVar7 = FUN_00097564(iVar5,uVar3 + 1);
  *(undefined1 *)(iVar7 + uVar3) = 0;
  *param_3 = uVar3;
  return iVar7;
}
