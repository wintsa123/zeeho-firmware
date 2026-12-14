// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c046，操作全局量 LAB_ram_02e2330e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e231fc
// 地址：0x2e231fc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e231fc(char *param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_gp;

  *param_2 = 0;
  iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef40,4);
  uVar4 = 1;
  uVar3 = 0;
  if (iVar2 == 0) goto LAB_ram_02e2330e;
  cVar1 = *param_1;
  uVar4 = 2;
  if (cVar1 != -0x19) {
    iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef44);
    uVar4 = 3;
    uVar3 = 0;
    if (iVar2 == 0) goto LAB_ram_02e2330e;
    iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef48,2);
    uVar4 = 4;
    uVar3 = 0;
    if (iVar2 == 0) goto LAB_ram_02e2330e;
    if (cVar1 == -0x59) {
      uVar4 = 5;
    }
    else if (cVar1 == -0x55) {
      uVar4 = 6;
    }
    else if (cVar1 == -0x60) {
      uVar4 = 7;
    }
    else if (cVar1 == -0x5f) {
      uVar4 = 8;
    }
    else if (cVar1 == -0x5e) {
      uVar4 = 9;
    }
    else {
      iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef4c,2);
      if (iVar2 == 0) {
        uVar4 = 10;
      }
      else if (cVar1 == -0x5a) {
        uVar4 = 0xb;
      }
      else if (cVar1 == -0x12) {
        uVar4 = 0xc;
      }
      else if (cVar1 == -0x5b) {
        uVar4 = 0xd;
      }
      else if (cVar1 == -0x65) {
        uVar4 = 0xe;
      }
      else if (cVar1 == -6) {
        uVar4 = 0xf;
      }
      else if (cVar1 == -5) {
        uVar4 = 0x10;
      }
      else if (cVar1 == -3) {
        uVar4 = 0x11;
      }
      else if (cVar1 == -0x5c) {
        uVar4 = 0x12;
      }
      else if (cVar1 == -0x72) {
        uVar4 = 0x13;
      }
      else if (cVar1 == -0x18) {
        uVar4 = 0x14;
      }
      else if (cVar1 == -0x34) {
        uVar4 = 0x15;
      }
      else if (cVar1 == -0x33) {
        uVar4 = 0x16;
      }
      else if (cVar1 == -0x35) {
        uVar4 = 0x17;
      }
      else if (cVar1 == -0x32) {
        uVar4 = 0x18;
      }
      else if (cVar1 == -0x31) {
        uVar4 = 0x19;
      }
      else if (cVar1 == -0x5d) {
        uVar4 = 0x1a;
      }
      else {
        if (cVar1 != -0x51) {
          uVar4 = 0;
          uVar3 = 0xffffffff;
          goto LAB_ram_02e2330e;
        }
        uVar4 = 0x1b;
      }
    }
  }
  uVar3 = 0;
LAB_ram_02e2330e:
  *param_2 = uVar4 | 0x40000;
  return uVar3;
}
