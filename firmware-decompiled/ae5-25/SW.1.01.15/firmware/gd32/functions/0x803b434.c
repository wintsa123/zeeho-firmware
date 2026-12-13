// 功能：在有限循环内等待 SPI 可写，发送字节后等待读取接收字节，超时返回 0。
// 名称：FUN_0803b434
// 地址：0x803b434
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0803b434(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  char cVar3;

  cVar3 = -0x37;
  do {
    iVar2 = FUN_080129da(0x40003800,2);
    if (iVar2 != 0) {
      FUN_080129c6(0x40003800,param_1);
      cVar3 = -0x37;
      do {
        iVar2 = FUN_080129da(0x40003800,1);
        if (iVar2 != 0) {
          uVar1 = FUN_080129ca(0x40003800);
          return uVar1;
        }
        cVar3 = cVar3 + -1;
      } while (cVar3 != '\0');
      return 0;
    }
    cVar3 = cVar3 + -1;
  } while (cVar3 != '\0');
  return 0;
}
