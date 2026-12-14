// 功能：解析扩展列表，逐项读取类型与长度并分发给对应 recv 处理
// 名称：FUN_00487242
// 地址：0x487242
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00487242(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1fc [500];

  memset(auStack_1fc,0,500);
  iVar1 = FUN_00487d10(param_3,auStack_1fc);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_00487738(param_1,param_2,auStack_1fc);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
