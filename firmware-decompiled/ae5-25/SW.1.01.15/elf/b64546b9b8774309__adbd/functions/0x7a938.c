// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026f7c、FUN_00020326、FUN_00082bca、FUN_00082a50、FUN_000279a6，使用字符串 "asn1_gen.c"，并访问全局量 LAB_0007add0，按多分支选择处理路径。
// 名称：FUN_0007a938
// 地址：0x7a938
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_0007a938(char *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_38;
  char *local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  char *local_20;
  int local_1c;
  int *local_18;
  int local_14;

  local_18 = (int *)0x0;
  local_14 = 1;
  local_18 = (int *)FUN_00026f7c();
  if (local_18 == (int *)0x0) {
    FUN_00020326(0xd,0xb3,0x41,"asn1_gen.c",0x282);
    return (int *)0x0;
  }
  local_34 = param_1;
  if (param_1 == (char *)0x0) {
    local_34 = "";
  }
  switch(param_3) {
  case 1:
    if (param_2 != 1) {
      FUN_00020326(0xd,0xb3,0xbe,"asn1_gen.c",0x297);
      goto LAB_0007add0;
    }
    local_24 = 0;
    local_28 = 0;
    local_20 = local_34;
    iVar2 = FUN_00082bca(&local_28,local_18 + 1);
    if (iVar2 != 0) goto LAB_0007adb6;
    FUN_00020326(0xd,0xb3,0xb0,"asn1_gen.c",0x29f);
    break;
  case 2:
  case 10:
    if (param_2 != 1) {
      FUN_00020326(0xd,0xb3,0xb9,"asn1_gen.c",0x2a8);
      goto LAB_0007add0;
    }
    iVar2 = FUN_00082a50(0,local_34);
    local_18[1] = iVar2;
    if (local_18[1] != 0) goto LAB_0007adb6;
    FUN_00020326(0xd,0xb3,0xb4,"asn1_gen.c",0x2ad);
    break;
  case 3:
  case 4:
    iVar2 = FUN_000279a6();
    local_18[1] = iVar2;
    if (local_18[1] == 0) {
      FUN_00020326(0xd,0xb3,0x41,"asn1_gen.c",0x2fe);
      goto LAB_0007add0;
    }
    if (param_2 == 3) {
      local_1c = FUN_000830e4(local_34,&local_2c);
      if (local_1c == 0) {
        FUN_00020326(0xd,0xb3,0xb2,"asn1_gen.c",0x307);
        break;
      }
      *(int *)(local_18[1] + 8) = local_1c;
      *(undefined4 *)local_18[1] = local_2c;
      *(int *)(local_18[1] + 4) = param_3;
    }
    else if (param_2 == 1) {
      FUN_00027898(local_18[1],local_34,0xffffffff);
    }
    else {
      if ((param_2 != 4) || (param_3 != 3)) {
        FUN_00020326(0xd,0xb3,0xaf,"asn1_gen.c",0x31e);
        goto LAB_0007add0;
      }
      iVar2 = FUN_00086c64(local_34,0x2c,1,0x7ade1,local_18[1]);
      if (iVar2 == 0) {
        FUN_00020326(0xd,0xb3,0xbc,"asn1_gen.c",0x316);
        break;
      }
      local_14 = 0;
    }
    if ((param_3 == 3) && (local_14 != 0)) {
      *(uint *)(local_18[1] + 0xc) = *(uint *)(local_18[1] + 0xc) & 0xfffffff0;
      *(uint *)(local_18[1] + 0xc) = *(uint *)(local_18[1] + 0xc) | 8;
    }
LAB_0007adb6:
    *local_18 = param_3;
    return local_18;
  case 5:
    if ((local_34 != (char *)0x0) && (*local_34 != '\0')) {
      FUN_00020326(0xd,0xb3,0xb6,"asn1_gen.c",0x28f);
      goto LAB_0007add0;
    }
    goto LAB_0007adb6;
  case 6:
    if (param_2 != 1) {
      FUN_00020326(0xd,0xb3,0xbf,"asn1_gen.c",0x2b5);
      goto LAB_0007add0;
    }
    iVar2 = FUN_0002c33c(local_34,0);
    local_18[1] = iVar2;
    if (local_18[1] != 0) goto LAB_0007adb6;
    FUN_00020326(0xd,0xb3,0xb7,"asn1_gen.c",0x2ba);
    break;
  default:
    FUN_00020326(0xd,0xb3,0xc4,"asn1_gen.c",0x32e);
    break;
  case 0xc:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x16:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1e:
    if (param_2 == 1) {
      local_38 = 0x1001;
    }
    else {
      if (param_2 != 2) {
        FUN_00020326(0xd,0xb3,0xb1,"asn1_gen.c",0x2e9);
        goto LAB_0007add0;
      }
      local_38 = 0x1000;
    }
    piVar3 = local_18 + 1;
    uVar1 = FUN_00024be0(param_3);
    iVar2 = FUN_00098b6c(piVar3,local_34,0xffffffff,local_38,uVar1);
    if (0 < iVar2) goto LAB_0007adb6;
    FUN_00020326(0xd,0xb3,0x41,"asn1_gen.c",0x2f1);
    break;
  case 0x17:
  case 0x18:
    if (param_2 != 1) {
      FUN_00020326(0xd,0xb3,0xc1,"asn1_gen.c",0x2c3);
      goto LAB_0007add0;
    }
    iVar2 = FUN_000279a6();
    local_18[1] = iVar2;
    if (local_18[1] == 0) {
      FUN_00020326(0xd,0xb3,0x41,"asn1_gen.c",0x2c8);
    }
    else {
      iVar2 = FUN_00027898(local_18[1],local_34,0xffffffff);
      if (iVar2 == 0) {
        FUN_00020326(0xd,0xb3,0x41,"asn1_gen.c",0x2cd);
      }
      else {
        *(int *)(local_18[1] + 4) = param_3;
        iVar2 = FUN_00073972(local_18[1]);
        if (iVar2 != 0) goto LAB_0007adb6;
        FUN_00020326(0xd,0xb3,0xb8,"asn1_gen.c",0x2d3);
      }
    }
  }
  FUN_00020d7e(2,"string=",local_34);
LAB_0007add0:
  FUN_00026f92(local_18);
  return (int *)0x0;
}
