// 功能：实现 xmlRelaxNGValidatePopElement：检查条件或比较数据并返回判断结果；调用 xmlRegExecPushString、FUN_000ade74、xmlRegFreeExecCtxt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlRelaxNGValidatePopElement
// 地址：0xb5504
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlRelaxNGValidatePopElement(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x54) == 0 || param_3 == 0)) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x58) < 1) {
    uVar4 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x60);
    iVar2 = *(int *)(param_1 + 0x58) + -1;
    *(int *)(param_1 + 0x58) = iVar2;
    uVar4 = *(undefined4 *)(iVar1 + iVar2 * 4);
    *(undefined4 *)(iVar1 + iVar2 * 4) = 0;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(iVar1 + iVar2 * 4 + -4);
    }
  }
  iVar1 = xmlRegExecPushString(uVar4,0);
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
    FUN_000ade74(param_1,0x16,"",0,0);
  }
  else if (iVar1 < 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 1;
  }
  xmlRegFreeExecCtxt(uVar4);
  return uVar3;
}
