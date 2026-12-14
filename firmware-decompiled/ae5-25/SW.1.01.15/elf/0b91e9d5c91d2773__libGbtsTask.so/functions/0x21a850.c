// 功能：实现 CsrBtGattWriteReqSizeof：设置、写入或发送数据；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtGattWriteReqSizeof
// 地址：0x21a850
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0021a898) */

void CsrBtGattWriteReqSizeof(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x10);
    if (*(short *)(param_1 + 0xe) != 0) {
      iVar2 = ((ushort)(*(short *)(param_1 + 0xe) - 1) + 1) * 0xc + iVar1;
      do {
        iVar1 = iVar1 + 0xc;
      } while (iVar1 != iVar2);
    }
  }
  return;
}
