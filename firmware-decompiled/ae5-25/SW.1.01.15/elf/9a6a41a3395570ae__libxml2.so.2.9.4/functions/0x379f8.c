// 功能：实现 namePush：设置、写入或发送数据；调用 xmlErrMemory，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：namePush
// 地址：0x379f8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int namePush(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return -1;
  }
  iVar1 = *(int *)(param_1 + 0xbc);
  if (iVar1 < *(int *)(param_1 + 0xc0)) {
    iVar2 = *(int *)(param_1 + 0xc4);
  }
  else {
    iVar2 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0xc4),*(int *)(param_1 + 0xc0) << 3);
    if (iVar2 == 0) {
      xmlErrMemory(param_1);
      return -1;
    }
    iVar1 = *(int *)(param_1 + 0xbc);
    *(int *)(param_1 + 0xc4) = iVar2;
    *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) << 1;
  }
  *(undefined4 *)(iVar2 + iVar1 * 4) = param_2;
  *(undefined4 *)(param_1 + 0xb8) = param_2;
  *(int *)(param_1 + 0xbc) = iVar1 + 1;
  return iVar1;
}
