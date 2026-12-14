// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00013204、memcmp，使用字符串 "DETACH"，并访问全局量 DAT_00018ba2，根据条件分支处理。
// 名称：FUN_000133e0
// 地址：0x133e0
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001339e) */

int FUN_000133e0(undefined4 param_1)

{
  int iVar1;
  int iStack_20;
  undefined1 auStack_1c [16];

  iStack_20 = 10;
  iVar1 = FUN_00013204(param_1,"DETACH",6,auStack_1c,&iStack_20,0);
  if (-1 < iVar1) {
    if (iStack_20 == 3) {
      iVar1 = memcmp(auStack_1c,&DAT_00018ba2,3);
      iVar1 = -(uint)(iVar1 != 0);
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}
