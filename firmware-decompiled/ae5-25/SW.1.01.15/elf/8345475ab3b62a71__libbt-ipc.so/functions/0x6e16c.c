// 功能：按实例号和槽数初始化串口模块：清空状态/地址/信道/注册信息，保存实例配置并重置每个槽为未连接。
// 名称：lib_serial_port_init
// 地址：0x6e16c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_serial_port_init(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;

  if (2 < param_1) {
    return;
  }
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar2 = param_1 * 0x34;
  puVar5 = &DAT_00162e64 + param_1 * 0xd;
  *(undefined4 *)(&DAT_00162e8c + iVar2) = 0;
  (&DAT_00162e90)[param_1 * 0xd] = uVar3;
  *puVar5 = 0;
  (&DAT_00162e68)[param_1 * 0xd] = uVar3;
  *(undefined4 *)(&DAT_00162e6c + param_1 * 0x1a) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(&DAT_00162e70 + param_1 * 0x1a) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  (&DAT_00162e90)[param_1 * 0xd] = 0;
  *(undefined4 *)(&DAT_00162e94 + iVar2) = uVar3;
  (&DAT_00162e90)[param_1 * 0xd] = param_2;
  *(undefined4 *)(&DAT_00162e74 + param_1 * 0x1a) = 0;
  *(undefined4 *)(&DAT_00162e78 + iVar2) = uVar3;
  *(undefined4 *)(&DAT_00162e7c + iVar2) = 0;
  *(undefined4 *)(&DAT_00162e80 + iVar2) = uVar3;
  *(undefined4 *)(&DAT_00162e84 + iVar2) = 0;
  *(undefined4 *)(&DAT_00162e88 + iVar2) = uVar3;
  bw_debug(0,"lib_serial_port_init,inst:%u,slots:%d",param_1,param_3,param_4);
  bVar1 = (&DAT_000a0818)[param_1];
  if (bVar1 != 0) {
    puVar4 = puVar5;
    do {
      bVar6 = puVar4 != puVar5 + (short)(bVar1 - 1 & 0xff) * 7;
      *(char *)((int)puVar4 + 0x13) = (char)param_3;
      *puVar4 = 0;
      puVar4 = puVar4 + 7;
    } while (bVar6);
  }
  if (param_1 == 1) {
    DAT_00162ec8 = 0x6d6f9;
    return;
  }
  if (param_1 == 2) {
    DAT_00162efc = 0x6d2bd;
    return;
  }
  *(undefined4 *)(&DAT_00162e94 + param_1 * 0x34) = 0x6db29;
  return;
}
