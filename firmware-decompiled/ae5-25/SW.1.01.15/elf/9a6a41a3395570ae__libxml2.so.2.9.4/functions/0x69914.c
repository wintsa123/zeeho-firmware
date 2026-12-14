// 功能：实现 valuePush：设置、写入或发送数据；调用 FUN_00067294，使用字符串 "XPath stack depth limit reached "，根据条件分支处理，读写参数对象字段。
// 名称：valuePush
// 地址：0x69914
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int valuePush(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0 || param_2 == 0) {
    return -1;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar1 < iVar2) {
    iVar2 = *(int *)(param_1 + 0x1c);
  }
  else {
    if (999999 < iVar2) {
      FUN_00067294("XPath stack depth limit reached\n");
      *(undefined4 *)(param_1 + 8) = 0xf;
      return 0;
    }
    iVar2 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x1c),iVar2 << 3);
    if (iVar2 == 0) {
      FUN_00067294("pushing value\n");
      *(undefined4 *)(param_1 + 8) = 0xf;
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x1c) = iVar2;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) << 1;
  }
  *(int *)(iVar2 + iVar1 * 4) = param_2;
  *(int *)(param_1 + 0x10) = param_2;
  *(int *)(param_1 + 0x14) = iVar1 + 1;
  return iVar1;
}
