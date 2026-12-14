// 功能：按蓝牙地址从 TDL 三槽位表中查询链路密钥，找到且非全零时复制16字节密钥并返回1。
// 名称：FUN_000443b8
// 地址：0x443b8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000443b8(void *param_1,undefined4 *param_2,undefined1 *param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined4 uVar7;

  uVar2 = bd_addr_to_str();
  bw_debug(0,"tdl-get-link-key:%s",uVar2);
  pvVar6 = DAT_00125f30;
  iVar3 = memcmp(DAT_00125f30,param_1,6);
  pvVar1 = DAT_00125f34;
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = memcmp(DAT_00125f34,param_1,6);
    pvVar6 = DAT_00125f38;
    if (iVar4 == 0) {
      iVar4 = 1;
      pvVar6 = pvVar1;
    }
    else {
      iVar4 = 2;
      iVar3 = memcmp(DAT_00125f38,param_1,6);
      if (iVar3 != 0) {
        return 0;
      }
    }
  }
  uVar7 = *(undefined4 *)((int)pvVar6 + 10);
  uVar2 = *(undefined4 *)((int)pvVar6 + 0xe);
  uVar5 = *(undefined4 *)((int)pvVar6 + 0x12);
  *param_2 = *(undefined4 *)((int)pvVar6 + 6);
  param_2[1] = uVar7;
  param_2[2] = uVar2;
  param_2[3] = uVar5;
  iVar3 = mem_is_zero(param_2,0x10,uVar2,uVar5,param_4);
  if (iVar3 == 0) {
    *param_3 = *(undefined1 *)((int)(&DAT_00125f30)[iVar4] + 0x16);
    hexdump(&DAT_00097910,param_2,0x10);
    return 1;
  }
  return 0;
}
