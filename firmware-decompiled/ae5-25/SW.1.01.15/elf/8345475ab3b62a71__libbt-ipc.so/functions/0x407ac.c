// 功能：获取指定序号的已配对设备信息：param_1 为 0-3 的槽位号，按 supported_profile 掩码过滤，输出地址与设备名。
// 名称：app_get_paired_device
// 地址：0x407ac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 app_get_paired_device(uint param_1,undefined4 *param_2,void *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  size_t __n;
  undefined4 *puVar4;
  char *__s;

  iVar1 = app_get_database();
  iVar2 = app_get_database();
  if (3 < param_1) {
    return 0;
  }
  iVar2 = iVar2 + 0xdc;
  if (param_1 == 0) {
    uVar3 = (uint)*(byte *)(iVar1 + 0xd9);
    if (param_4 == 0) {
      if (((uVar3 == 0) && (uVar3 = (uint)*(byte *)(iVar1 + 0xda), uVar3 == 0)) &&
         (uVar3 = (uint)*(byte *)(iVar1 + 0xdb), uVar3 == 0)) {
        return 0;
      }
    }
    else if (((uVar3 == 0) || ((param_4 & *(ushort *)(iVar2 + uVar3 * 0x40 + -0x28)) == 0)) &&
            ((uVar3 = (uint)*(byte *)(iVar1 + 0xda), uVar3 == 0 ||
             ((param_4 & *(ushort *)(iVar2 + uVar3 * 0x40 + -0x28)) == 0)))) {
      uVar3 = (uint)*(byte *)(iVar1 + 0xdb);
      if (uVar3 == 0) {
        return 0;
      }
      if ((param_4 & *(ushort *)(iVar2 + uVar3 * 0x40 + -0x28)) == 0) {
        return 0;
      }
    }
  }
  else {
    uVar3 = (uint)*(byte *)(iVar1 + param_1 + 0xd8);
    if (uVar3 == 0) {
      return 0;
    }
    if ((param_4 != 0) && ((param_4 & *(ushort *)(iVar2 + uVar3 * 0x40 + -0x28)) == 0)) {
      return 0;
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(iVar2 + (uVar3 + 0x3ffffff) * 0x40);
    *param_2 = *puVar4;
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)(puVar4 + 1);
  }
  if (param_3 != (void *)0x0) {
    __s = (char *)(iVar2 + uVar3 * 0x40 + -0x20);
    __n = strlen(__s);
    memcpy(param_3,__s,__n);
  }
  return 1;
}
