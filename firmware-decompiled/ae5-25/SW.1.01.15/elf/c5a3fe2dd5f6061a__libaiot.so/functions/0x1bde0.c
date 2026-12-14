// 功能：实现 aiot_ntp_init：初始化、分配或创建对象并建立所需关联；调用 aiot_sysdep_get_portfile，操作全局量 DAT_0003903d，根据条件分支处理，读写参数对象字段。
// 名称：aiot_ntp_init
// 地址：0x1bde0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int * aiot_ntp_init(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 in_r3;

  puVar1 = (undefined4 *)aiot_sysdep_get_portfile();
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(*(code *)*puVar1)(0x28,&DAT_0003903d,extraout_r2,(code *)*puVar1,in_r3);
    if (piVar2 != (int *)0x0) {
      iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      piVar2[1] = 0;
      piVar2[2] = iVar3;
      piVar2[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      piVar2[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      piVar2[5] = 0;
      piVar2[6] = iVar3;
      piVar2[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      piVar2[8] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      piVar2[8] = 0;
      piVar2[9] = iVar3;
      *piVar2 = (int)puVar1;
      piVar2[3] = 2000;
      iVar3 = (*(code *)puVar1[0xb])();
      *(undefined1 *)(piVar2 + 8) = 1;
      piVar2[7] = iVar3;
    }
  }
  return piVar2;
}
