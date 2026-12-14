// 功能：完成 HMAC 摘要计算：先校验上下文，再用偏移 +0x450 的数据更新 +0x10 上下文、合并 +0x2e0 状态到 +0x1f0，最后写入 param_2/param_3 指定的消息，失败返回 -1。
// 名称：FUN_005160a8
// 地址：0x5160a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005160a8(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = FUN_00515874(param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    iVar3 = FUN_00512938(param_1 + 0x10,param_1 + 0x450,*(undefined1 *)(param_1 + 0xe));
    if (iVar3 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar3 = FUN_00512af8(param_1 + 0x1f0,param_1 + 0x2e0);
      if (iVar3 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        iVar3 = FUN_00512778(param_1 + 0x1f0,param_1 + 0x450,*(undefined1 *)(param_1 + 0xe));
        if (iVar3 < 0) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = FUN_00512938(param_1 + 0x1f0,param_2,param_3);
        }
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
