// 功能：实现 aio_write：设置、写入或发送数据；调用 FUN_422020ac，返回处理结果。
// 名称：aio_write
// 地址：0x42202648
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int aio_write(aiocb *__aiocbp)

{
  int iVar1;

  iVar1 = FUN_422020ac(__aiocbp,1);
  return -(uint)(iVar1 == 0);
}
