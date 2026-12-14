// 功能：bcm88335 补丁 0xd4058，申请类型 0x3e、长度 13 的记录，失败返回 7，成功时填入子类型 6、一个现有半字和四个输入半字，置 +0x30 的 0x4000 位并提交。
// 名称：FUN_000c432c
// 地址：0xc432c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm88335 补丁 0xd4058。正文中的绝对地址按内层镜像解释。
undefined4 FUN_000c432c(int param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = func_0x00007afc(0x3e,0xd);
  if (iVar1 == 0) {
    return 7;
  }
  *(undefined1 *)(iVar1 + 2) = 6;
  *(undefined2 *)(iVar1 + 3) = *(undefined2 *)(param_1 + 0x2c);
  *(undefined2 *)(iVar1 + 5) = *param_2;
  *(undefined2 *)(iVar1 + 7) = param_2[1];
  *(undefined2 *)(iVar1 + 9) = param_2[2];
  *(undefined2 *)(iVar1 + 0xb) = param_2[3];
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 0x4000;
  func_0x0005310c();
  return 0;
}
