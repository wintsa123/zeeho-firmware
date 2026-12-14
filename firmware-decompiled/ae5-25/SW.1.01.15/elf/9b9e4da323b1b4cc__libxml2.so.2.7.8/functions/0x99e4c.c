// 功能：实现 xmlRelaxNGValidatePushElement：检查条件或比较数据并返回判断结果；调用 FUN_000955d8、xmlRegNewExecCtxt、FUN_000923c4、xmlRegExecPushString、xmlRegExecPushString2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlRelaxNGValidatePushElement
// 地址：0x99e4c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlRelaxNGValidatePushElement(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    return -1;
  }
  if (param_3 == 0) {
    return -1;
  }
  if (*(int *)(param_1 + 0x54) == 0) {
    if (((*(int *)(param_1 + 0x14) == 0) ||
        (iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 4), iVar2 == 0)) ||
       (iVar2 = *(int *)(iVar2 + 0xc), iVar2 == 0)) {
      FUN_000955d8(param_1,0x22,0,0,0);
      return -1;
    }
    if (*(int *)(iVar2 + 0x34) == 0) {
      *(int *)(param_1 + 0x6c) = iVar2;
      return 0;
    }
    iVar2 = xmlRegNewExecCtxt(*(int *)(iVar2 + 0x34),0x99585,param_1,iVar2,param_1,param_2);
    if (iVar2 == 0) {
      return -1;
    }
    FUN_000923c4(param_1,iVar2);
  }
  iVar2 = *(int *)(param_3 + 0x24);
  uVar1 = *(undefined4 *)(param_3 + 8);
  *(int *)(param_1 + 0x68) = param_3;
  *(undefined4 *)(param_1 + 100) = 0;
  if (iVar2 == 0) {
    iVar2 = xmlRegExecPushString(*(undefined4 *)(param_1 + 0x54),uVar1,param_1);
  }
  else {
    iVar2 = xmlRegExecPushString2
                      (*(undefined4 *)(param_1 + 0x54),uVar1,*(undefined4 *)(iVar2 + 8),param_1);
  }
  if (iVar2 < 0) {
    FUN_000955d8(param_1,0x26,*(undefined4 *)(param_3 + 8),0,0);
    return iVar2;
  }
  if (*(int *)(param_1 + 100) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 100) < 0) {
    return -1;
  }
  return 1;
}
