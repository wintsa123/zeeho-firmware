// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e290f4，操作全局量 LAB_ram_02e29e18，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e29d7c
// 地址：0x2e29d7c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e29d7c(undefined1 *param_1)

{
  undefined1 uVar1;
  code *pcVar2;
  int unaff_gp;
  char local_11;

  if (param_1 == (undefined1 *)0x0) {
    return 2;
  }
  FUN_ram_02e290f4();
  pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x118);
  (*pcVar2)(&local_11,pcVar2);
  if (local_11 == '\x05') {
    if (param_1[5] != '\x01') {
      pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x84c);
      (*pcVar2)(0,pcVar2);
      pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x854);
      (*pcVar2)(1,pcVar2);
      pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x85c);
      (*pcVar2)(2,pcVar2);
      pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x864);
      (*pcVar2)(3,pcVar2);
      pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x86c);
      uVar1 = 4;
      goto LAB_ram_02e29e18;
    }
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x84c);
    (*pcVar2)(*param_1,pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x854);
    (*pcVar2)(param_1[1],pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x85c);
    (*pcVar2)(param_1[2],pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x864);
    (*pcVar2)(param_1[3],pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x86c);
  }
  else {
    if (local_11 != '\x06') {
      return 0;
    }
    if (param_1[5] != '\x01') {
      pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa70);
      (*pcVar2)(0,pcVar2);
      pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa78);
      (*pcVar2)(1,pcVar2);
      pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa80);
      (*pcVar2)(2,pcVar2);
      pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa88);
      (*pcVar2)(3,pcVar2);
      pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa90);
      uVar1 = 0;
      goto LAB_ram_02e29e18;
    }
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa70);
    (*pcVar2)(*param_1,pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa78);
    (*pcVar2)(param_1[1],pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa80);
    (*pcVar2)(param_1[2],pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa88);
    (*pcVar2)(param_1[3],pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa90);
  }
  uVar1 = param_1[4];
LAB_ram_02e29e18:
  (*pcVar2)(uVar1,pcVar2);
  return 0;
}
