// 功能：在临时加密上下文中处理数据并回填元数据：初始化 0x490 字节上下文后调用 FUN_0051427c，执行前把 FUN_004e6c04(param_1) 的结果写入 param_5+4，失败返回 -1，最后释放上下文。
// 名称：FUN_004e701c
// 地址：0x4e701c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_004e701c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_4a0 [1172];

  memset(auStack_4a0,0,0x490);
  iVar1 = FUN_00515720(auStack_4a0);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_004e6c04(param_1);
    *(undefined4 *)(param_5 + 4) = uVar2;
    iVar1 = FUN_0051427c(auStack_4a0,param_1,param_2,param_3,param_4,param_5);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  FUN_005161f4(auStack_4a0);
  return uVar2;
}
