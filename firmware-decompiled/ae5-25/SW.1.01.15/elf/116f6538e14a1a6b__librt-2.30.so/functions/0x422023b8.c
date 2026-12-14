// 功能：实现 aio_read64：查询、读取或获取所需数据；调用 FUN_422020ac，返回处理结果。
// 名称：aio_read64
// 地址：0x422023b8
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int aio_read64(aiocb64 *__aiocbp)

{
  int iVar1;

  iVar1 = FUN_422020ac(__aiocbp,0x80);
  return -(uint)(iVar1 == 0);
}
