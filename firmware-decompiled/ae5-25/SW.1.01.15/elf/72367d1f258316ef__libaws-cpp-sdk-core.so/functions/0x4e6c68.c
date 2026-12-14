// 功能：初始化并校验两组密码算法参数：在栈上清零 0xf0 字节的摘要上下文，调用 FUN_00512104 初始化，循环读取 DAT_00685818 中 2 个算法编号，获取其参数长度和值并调用 FUN_00514cf8、FUN_005124f0、FUN_00512938 更新上下文，最后释放临时上下文；任一步失败返回 -1。
// 名称：FUN_004e6c68
// 地址：0x4e6c68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e6c68(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_10c;
  undefined1 auStack_108 [240];
  undefined4 local_18;
  uint local_14;

  memset(auStack_108,0,0xf0);
  iVar1 = FUN_00512104(auStack_108);
  if (iVar1 < 0) {
    uVar3 = 0xffffffff;
  }
  else {
    local_10c = 0;
    for (local_14 = 0; local_14 < 2; local_14 = local_14 + 1) {
      local_18 = *(undefined4 *)(&DAT_00685818 + local_14 * 4);
      uVar3 = FUN_004e6c30(local_18);
      uVar2 = FUN_004e6c04(local_18);
      iVar1 = FUN_00514cf8(local_18,&local_10c);
      if (iVar1 < 0) {
        uVar3 = 0xffffffff;
        goto LAB_004e6d48;
      }
      iVar1 = FUN_005124f0(auStack_108,local_10c);
      if (iVar1 < 0) {
        uVar3 = 0xffffffff;
        goto LAB_004e6d48;
      }
      iVar1 = FUN_00512938(auStack_108,uVar3,uVar2);
      if (iVar1 < 0) {
        uVar3 = 0xffffffff;
        goto LAB_004e6d48;
      }
    }
    uVar3 = 0;
  }
LAB_004e6d48:
  FUN_00512dc4(auStack_108);
  return uVar3;
}
