// 功能：功能未能确认；函数体调用了 FUN_422020ac。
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
