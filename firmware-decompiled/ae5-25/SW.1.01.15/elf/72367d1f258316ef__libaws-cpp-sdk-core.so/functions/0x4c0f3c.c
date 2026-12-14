// 功能：擦除并释放 PSK 子结构：对 param_1 偏移 +0x38、+4、+0x14 的字节块调用 FUN_004f89f4 释放，再对偏移 +0x48 调用 FUN_004a9078 清理，全部成功返回 0，失败返回 -1。
// 名称：FUN_004c0f3c
// 地址：0x4c0f3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004c0f3c(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_004f89f4(param_1 + 0x38);
    if (iVar2 < 0) {
      uVar3 = 0xffffffff;
    }
    else {
      iVar2 = FUN_004f89f4(param_1 + 4);
      if (iVar2 < 0) {
        uVar3 = 0xffffffff;
      }
      else {
        iVar2 = FUN_004f89f4(param_1 + 0x14);
        if (iVar2 < 0) {
          uVar3 = 0xffffffff;
        }
        else {
          uVar3 = FUN_004a9078(param_1 + 0x48);
          cVar1 = FUN_004fbab4(uVar3);
          if (cVar1 == '\x01') {
            uVar3 = 0;
          }
          else {
            uVar3 = 0xffffffff;
          }
        }
      }
    }
  }
  return uVar3;
}
