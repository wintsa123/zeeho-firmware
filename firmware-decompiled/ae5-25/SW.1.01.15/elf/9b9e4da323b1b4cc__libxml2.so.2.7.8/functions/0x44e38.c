// 功能：实现 xmlTextConcat：处理相关业务逻辑；调用 xmlDictOwns、xmlStrncatNew、xmlStrncat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlTextConcat
// 地址：0x44e38
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextConcat(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == 0) || ((1 < *(int *)(param_1 + 4) - 3U && (1 < *(int *)(param_1 + 4) - 7U)))) {
    return -1;
  }
  if ((*(int *)(param_1 + 0x28) == param_1 + 0x2c) ||
     (((*(int *)(param_1 + 0x20) != 0 && (*(int *)(*(int *)(param_1 + 0x20) + 0x50) != 0)) &&
      (iVar2 = xmlDictOwns(), iVar2 != 0)))) {
    uVar1 = xmlStrncatNew(*(undefined4 *)(param_1 + 0x28),param_2,param_3);
  }
  else {
    uVar1 = xmlStrncat(*(undefined4 *)(param_1 + 0x28),param_2,param_3);
  }
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return -(uint)(*(int *)(param_1 + 0x28) == 0);
}
