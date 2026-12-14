// 功能：设置 TLS 1.3 流量密钥：先调用 FUN_004b9394 校验参数，再按 param_2 是否等于 1 选择密钥偏移 +0xe0/+0xc0 或 +0xf0/+0xd0，调用 FUN_004e5918 安装类型 3 密钥，失败返回 -1，成功返回 0。
// 名称：FUN_004e6b60
// 地址：0x4e6b60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e6b60(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;

  uVar2 = FUN_004b9394(param_3,param_1);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    if (param_2 == 1) {
      uVar2 = FUN_004e5918(param_1,3,1,param_3 + 0xe0,param_3 + 0xc0);
      cVar1 = FUN_004fbab4(uVar2);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
    }
    else {
      uVar2 = FUN_004e5918(param_1,3,param_2,param_3 + 0xf0,param_3 + 0xd0);
      cVar1 = FUN_004fbab4(uVar2);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
