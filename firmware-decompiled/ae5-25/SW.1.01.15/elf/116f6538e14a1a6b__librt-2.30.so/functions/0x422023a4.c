// 功能：功能未能确认；函数体调用了 FUN_422020ac。
// 名称：aio_read
// 地址：0x422023a4
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int aio_read(aiocb *__aiocbp)

{
  int iVar1;

  iVar1 = FUN_422020ac(__aiocbp,0);
  return -(uint)(iVar1 == 0);
}
