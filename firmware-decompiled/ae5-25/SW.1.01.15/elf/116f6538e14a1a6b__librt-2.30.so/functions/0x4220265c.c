// 功能：实现 aio_write64：设置、写入或发送数据；调用 FUN_422020ac，返回处理结果。
// 名称：aio_write64
// 地址：0x4220265c
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int aio_write64(aiocb64 *__aiocbp)

{
  int iVar1;

  iVar1 = FUN_422020ac(__aiocbp,0x81);
  return -(uint)(iVar1 == 0);
}
