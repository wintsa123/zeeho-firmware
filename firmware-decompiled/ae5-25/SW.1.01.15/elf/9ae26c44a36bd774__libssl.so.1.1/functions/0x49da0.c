// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003c52c、FUN_00042048、FUN_00049a3c、memcmp，使用字符串 "ssl/statem/statem_lib.c"，并访问全局量 LAB_00049e06，根据条件分支处理。
// 名称：FUN_00049da0
// 地址：0x49da0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00049da0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  int local_2c;
  int local_28;
  int local_24 [2];

  iVar6 = *param_1;
  *param_1 = param_2;
  iVar1 = FUN_0003c52c(param_1,0x11,0x300,param_3,0,0);
  if (iVar1 == 0) {
    *param_1 = iVar6;
    return 0;
  }
  if ((param_1[0x113] != 0) && (*param_1 != 0x304)) {
    uVar3 = 0x74a;
    *param_1 = iVar6;
LAB_00049e06:
    FUN_00042048(param_1,0x46,0x25f,0x10a,"ssl/statem/statem_lib.c",uVar3);
    return 0;
  }
  iVar1 = *(int *)param_1[1];
  if (iVar1 == 0x10000) {
    piVar7 = &DAT_00071d60;
  }
  else {
    if (iVar1 != 0x1ffff) {
      if (iVar1 == *param_1) {
        return 1;
      }
      uVar3 = 0x753;
      *param_1 = iVar6;
      goto LAB_00049e06;
    }
    piVar7 = &DAT_00071da8;
  }
  iVar1 = FUN_00049a3c(param_1,&local_2c,&local_28,local_24);
  if (iVar1 != 0) {
    *param_1 = iVar6;
    FUN_00042048(param_1,0x46,0x25f,iVar1,"ssl/statem/statem_lib.c",0x76b);
    return 0;
  }
  iVar1 = *param_1;
  uVar4 = *(uint *)(*(int *)(param_1[1] + 100) + 0x30) & 8;
  if (uVar4 == 0) {
    if (iVar1 < local_2c) goto LAB_00049f72;
    bVar8 = local_28 < iVar1;
LAB_00049e7e:
    if (bVar8) {
      uVar3 = 0x778;
      *param_1 = iVar6;
    }
    else {
      if (-1 < param_1[0x13b] << 0x18) {
        local_24[0] = local_28;
      }
      if (iVar1 == 0x303) {
        if ((0x303 < local_24[0]) &&
           (iVar5 = memcmp(&DAT_000568b4,(void *)(param_1[0x1f] + 0xa4),8), iVar5 == 0)) {
          uVar3 = 0x787;
          *param_1 = iVar6;
          goto LAB_00049f5c;
        }
      }
      else {
        bVar8 = iVar1 == 0x302;
        if (iVar1 < 0x303) {
          bVar8 = uVar4 == 0;
        }
        if (((bVar8) && (iVar1 < local_24[0])) &&
           (iVar5 = memcmp("DOWNGRD",(void *)(param_1[0x1f] + 0xa4),8), iVar5 == 0)) {
          uVar3 = 0x794;
          *param_1 = iVar6;
LAB_00049f5c:
          FUN_00042048(param_1,0x2f,0x25f,0x175,"ssl/statem/statem_lib.c",uVar3);
          return 0;
        }
      }
      iVar5 = *piVar7;
      while (iVar5 != 0) {
        if ((code *)piVar7[1] != (code *)0x0 && iVar1 == iVar5) {
          iVar1 = (*(code *)piVar7[1])();
          param_1[1] = iVar1;
          return 1;
        }
        piVar7 = piVar7 + 3;
        iVar5 = *piVar7;
      }
      uVar3 = 0x7a4;
      *param_1 = iVar6;
    }
  }
  else {
    if (iVar1 == 0x100) {
      if ((local_2c == 0x100) || (0xfeff < local_2c)) {
        iVar5 = 0xff00;
        goto LAB_00049e68;
      }
    }
    else {
      if (local_2c == 0x100) {
        local_2c = 0xff00;
      }
      iVar5 = iVar1;
      if (iVar1 <= local_2c) {
LAB_00049e68:
        iVar2 = local_28;
        if (local_28 == 0x100) {
          iVar2 = 0xff00;
        }
        if (iVar5 < iVar2) {
          bVar8 = true;
        }
        else {
          bVar8 = false;
        }
        goto LAB_00049e7e;
      }
    }
LAB_00049f72:
    uVar3 = 0x772;
    *param_1 = iVar6;
  }
  FUN_00042048(param_1,0x46,0x25f,0x102,"ssl/statem/statem_lib.c",uVar3);
  return 0;
}
