// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252c2、ioctl、__errno_location、strerror、FUN_000204c8，使用字符串 "%s: Invalid HW-addr family 0x%04x"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000eb158
// 地址：0xeb158
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000eb158(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  ushort local_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined4 local_18;
  undefined4 uStack_14;

  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  local_20 = 0;
  uStack_1e = 0;
  uStack_1c = (undefined2)uStack_2c;
  uStack_1a = (undefined2)((uint)uStack_2c >> 0x10);
  local_18 = 0;
  uStack_14 = uStack_2c;
  FUN_000252c2(&local_30,param_2,0x10);
  iVar1 = ioctl(param_1,0x8927,&local_30);
  if (iVar1 == 0) {
    pcVar3 = (char *)(uint)local_20;
    if (pcVar3 == (char *)0x1) {
      *param_3 = CONCAT22(uStack_1c,uStack_1e);
      *(undefined2 *)(param_3 + 1) = uStack_1a;
      return 0;
    }
    pcVar4 = "%s: Invalid HW-addr family 0x%04x";
  }
  else {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    pcVar4 = "Could not get interface %s hwaddr: %s";
  }
  FUN_000204c8(5,pcVar4,param_2,pcVar3);
  return 0xffffffff;
}
