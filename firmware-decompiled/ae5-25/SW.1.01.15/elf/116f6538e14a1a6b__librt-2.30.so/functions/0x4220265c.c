// 功能：功能未能确认；函数体调用了 FUN_422020ac。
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
