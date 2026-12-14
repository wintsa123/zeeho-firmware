// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e34850，操作全局量 LAB_ram_02e29436，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e291d4
// 地址：0x2e291d4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e291d4(char *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int unaff_gp;
  char local_15;
  char local_14;
  byte local_13;
  char local_12;
  char local_11;

  local_15 = '\0';
  local_14 = '\0';
  local_13 = 0;
  if (param_1 == (char *)0x0) {
    return 2;
  }
  pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x118);
  (*pcVar4)(&local_15,pcVar4);
  pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1fc);
  (*pcVar4)(&local_14,pcVar4);
  pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x120);
  (*pcVar4)(&local_13,pcVar4);
  pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1cc);
  (*pcVar4)(&local_11,pcVar4);
  if (*param_1 == '\x01') {
    if (local_11 != '\x03') {
      pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x144);
      (*pcVar4)(1,param_1[1],pcVar4);
    }
    iVar2 = *(int *)(unaff_gp + 0x7c0);
    if (local_15 == '\x05') {
      (**(code **)(iVar2 + 0x4c))(param_1[2],*(code **)(iVar2 + 0x4c));
      pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x54);
    }
    else {
      if (local_15 != '\x06') {
        (**(code **)(iVar2 + 0x5c))(param_1[2],*(code **)(iVar2 + 0x5c));
        pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 100);
        (*pcVar4)(param_1[3],pcVar4);
        pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xb6c);
        (*pcVar4)(param_1[4],pcVar4);
        FUN_ram_02e34850(10,param_1[5]);
        if ((local_13 & 0xef) != 1) {
          FUN_ram_02e34850(9,param_1[6]);
        }
        if (local_14 != '\x01') {
          return 0;
        }
        pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x14);
        (*pcVar4)(&local_12,pcVar4);
        if (local_12 == '\x01') {
          FUN_ram_02e34850(0xb,param_1[7]);
          FUN_ram_02e34850(0xc,param_1[7]);
          FUN_ram_02e34850(0xd,param_1[7]);
          FUN_ram_02e34850(0xe,param_1[7]);
          FUN_ram_02e34850(0xf,param_1[7]);
          uVar3 = 0x10;
        }
        else {
          if (local_12 != '\x02') {
            return 0;
          }
          FUN_ram_02e34850(0x21,param_1[7]);
          FUN_ram_02e34850(0x22,param_1[7]);
          FUN_ram_02e34850(0x23,param_1[7]);
          FUN_ram_02e34850(0x24,param_1[7]);
          FUN_ram_02e34850(0x25,param_1[7]);
          uVar3 = 0x26;
        }
        cVar1 = param_1[7];
        goto LAB_ram_02e29436;
      }
      (**(code **)(iVar2 + 0xadc))(param_1[2],*(code **)(iVar2 + 0xadc));
      pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xaec);
    }
    cVar1 = param_1[3];
  }
  else {
    if (local_11 != '\x03') {
      pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x144);
      (*pcVar4)(0,0,pcVar4);
    }
    iVar2 = *(int *)(unaff_gp + 0x7c0);
    if (local_15 == '\x05') {
      (**(code **)(iVar2 + 0x4c))(2,*(code **)(iVar2 + 0x4c));
      pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x54);
      cVar1 = '\x02';
    }
    else {
      if (local_15 != '\x06') {
        (**(code **)(iVar2 + 0x5c))(3,*(code **)(iVar2 + 0x5c));
        pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 100);
        (*pcVar4)(3,pcVar4);
        pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xb6c);
        (*pcVar4)(3,pcVar4);
        FUN_ram_02e34850(10,3);
        if ((local_13 & 0xef) != 1) {
          FUN_ram_02e34850(9,3);
        }
        if (local_14 != '\x01') {
          return 0;
        }
        pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x14);
        (*pcVar4)(&local_12,pcVar4);
        if (local_12 == '\x01') {
          FUN_ram_02e34850(0xb,3);
          FUN_ram_02e34850(0xc,3);
          FUN_ram_02e34850(0xd,3);
          FUN_ram_02e34850(0xe,3);
          FUN_ram_02e34850(0xf,3);
          uVar3 = 0x10;
        }
        else {
          if (local_12 != '\x02') {
            return 0;
          }
          FUN_ram_02e34850(0x21,3);
          FUN_ram_02e34850(0x22,3);
          FUN_ram_02e34850(0x23,3);
          FUN_ram_02e34850(0x24,3);
          FUN_ram_02e34850(0x25,3);
          uVar3 = 0x26;
        }
        cVar1 = '\x03';
LAB_ram_02e29436:
        FUN_ram_02e34850(uVar3,cVar1);
        return 0;
      }
      (**(code **)(iVar2 + 0xadc))(4,*(code **)(iVar2 + 0xadc));
      pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xaec);
      cVar1 = '\x03';
    }
  }
  (*pcVar4)(cVar1,pcVar4);
  return 0;
}
