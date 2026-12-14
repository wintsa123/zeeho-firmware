// 功能：按当前块号查表，将读回请求提交至 0x80324a8，缓冲区位于 0x200056ac。
// 名称：FUN_08027030
// 地址：0x8027030
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08027030(void)

{
  undefined4 in_r3;

  FUN_080324a8((&DAT_0805244c)[(uint)DAT_20005740 * 8],0x200056ac,(uint)DAT_20005740,&DAT_0805244c,
               in_r3);
  DAT_2000576c = 5;
  return;
}
