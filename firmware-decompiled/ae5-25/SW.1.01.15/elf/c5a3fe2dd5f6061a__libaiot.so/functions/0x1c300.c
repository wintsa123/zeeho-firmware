// 功能：实现 aiot_ota_init：初始化、分配或创建对象并建立所需关联；调用 aiot_sysdep_get_portfile、core_global_init，操作全局量 DAT_00039116，根据条件分支处理，返回处理结果。
// 名称：aiot_ota_init
// 地址：0x1c300
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 * aiot_ota_init(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 in_r3;

  puVar1 = (undefined4 *)aiot_sysdep_get_portfile();
  if (puVar1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(*(code *)*puVar1)(0x18,&DAT_00039116,extraout_r2,(code *)*puVar1,in_r3);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar2[4] = 0;
      puVar2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar3 = (*(code *)puVar1[0xb])();
      puVar2[2] = puVar1;
      puVar2[5] = uVar3;
      core_global_init(puVar1);
    }
  }
  return puVar2;
}
