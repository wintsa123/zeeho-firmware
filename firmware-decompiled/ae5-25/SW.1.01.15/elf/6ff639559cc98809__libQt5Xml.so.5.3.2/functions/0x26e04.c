// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002a7e0、FUN_0002a7c0、FUN_000245e0、FUN_00021b1a、FUN_00021b64，使用字符串 "letter is expected"，并访问全局量 LAB_00026eb6，按多分支选择处理路径。
// 名称：FUN_00026e04
// 地址：0x26e04
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00026e04(int param_1)

{
  undefined4 *puVar1;
  QString *pQVar2;
  int iVar3;
  int extraout_r2;
  code *pcVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  char local_2c;

  if (*(int **)(param_1 + 0x74) == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
      FUN_0002a7e0(&local_34);
      iVar3 = (int)local_2c;
      if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
        puVar1 = (undefined4 *)FUN_0002a7c0();
        pcVar4 = (code *)*puVar1;
        iVar5 = puVar1[1];
        if ((pcVar4 == FUN_00025064 + 1) && (iVar5 == 0)) {
          FUN_0002a7e0(&local_34,*(undefined4 *)(param_1 + 0x74));
        }
        if (iVar5 << 0x1f < 0) {
          pcVar4 = *(code **)(pcVar4 + *(int *)(param_1 + (iVar5 >> 1)));
        }
        iVar5 = (*pcVar4)(param_1 + (iVar5 >> 1));
        if (iVar5 == 0) {
LAB_00026eb6:
          FUN_000245e0(param_1,0x26e05,0,iVar3);
          return 0;
        }
      }
    }
  }
switchD_00026f7a_default:
  if (iVar3 == 3) goto LAB_00026ecc;
  if (iVar3 < 4) {
    if (iVar3 == -1) {
      FUN_00021b1a(&local_34,"letter is expected");
      FUN_00021b64(&local_3c,local_34,uStack_30);
      FUN_00023594(param_1,&local_3c);
      FUN_00021dbe(&local_3c);
      return 0;
    }
  }
  else {
    if (iVar3 == 5) goto LAB_00026ee0;
    if (iVar3 == 0xf) {
      return 1;
    }
  }
  do {
    if ((*(ushort *)(param_1 + 0x98) | 1) == 0xffff) {
      FUN_00024580(param_1,0x26e05,0,iVar3);
      return 0;
    }
    uVar7 = FUN_00022632(*(ushort *)(param_1 + 0x98));
    iVar3 = (int)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 == 0) {
      if (iVar3 == 0x3e) {
        iVar3 = 1;
      }
      else if (iVar3 == 0x23) {
        iVar3 = 2;
      }
      else if (iVar3 == 0x41) {
        iVar3 = 3;
      }
      else if (iVar3 == 0x49) {
        iVar3 = 4;
      }
      else if (iVar3 == 0x46) {
        iVar3 = 5;
      }
      else if (iVar3 == 0x52) {
        iVar3 = 6;
      }
      else {
        iVar3 = 7;
      }
    }
    else {
      iVar3 = 0;
    }
    iVar3 = (int)(char)(&DAT_0002c111)[iVar3 + extraout_r2 * 8];
    switch(iVar3) {
    case 1:
      FUN_00021b1a(&local_34,"ATTLIST");
      FUN_00021dd8(param_1 + 0x70,local_34,uStack_30);
      iVar3 = FUN_00024f50(param_1);
      if (iVar3 == 0) {
        iVar3 = 1;
        goto LAB_00026eb6;
      }
      iVar3 = 1;
      break;
    case 2:
    case 4:
    case 6:
    case 8:
      goto switchD_00026f7a_caseD_2;
    case 3:
      *(undefined1 *)(param_1 + 0x61) = 0;
      iVar3 = FUN_00024cd0(param_1);
      if (iVar3 == 0) {
        iVar3 = 3;
        goto LAB_00026eb6;
      }
LAB_00026ecc:
      pQVar2 = (QString *)FUN_0002364c(param_1);
      QString::operator=((QString *)(param_1 + 0x38),pQVar2);
      iVar3 = 3;
      break;
    case 5:
      *(undefined1 *)(param_1 + 0x61) = 0;
      iVar3 = FUN_00024cd0(param_1);
      if (iVar3 == 0) {
        iVar3 = 5;
        goto LAB_00026eb6;
      }
LAB_00026ee0:
      pQVar2 = (QString *)FUN_0002364c(param_1);
      QString::operator=((QString *)(param_1 + 0x3c),pQVar2);
      iVar3 = 5;
      break;
    case 7:
      iVar3 = FUN_00025650(param_1);
      if (iVar3 == 0) {
        local_5c = 0x26e05;
        iVar3 = 7;
        uStack_58 = 0;
        goto LAB_00026eb6;
      }
      iVar3 = 7;
      break;
    case 9:
      FUN_00024ad0(param_1);
      iVar3 = 9;
      break;
    case 10:
      FUN_00021b1a(&local_34,"REQUIRED");
      FUN_00021dd8(param_1 + 0x70,local_34,uStack_30);
      iVar3 = FUN_00024f50(param_1);
      if (iVar3 == 0) {
        local_54 = 0x26e05;
        iVar3 = 10;
        uStack_50 = 0;
        goto LAB_00026eb6;
      }
      iVar3 = 10;
      break;
    case 0xb:
      FUN_00021b1a(&local_34,"IMPLIED");
      FUN_00021dd8(param_1 + 0x70,local_34,uStack_30);
      iVar3 = FUN_00024f50(param_1);
      if (iVar3 == 0) {
        local_4c = 0x26e05;
        iVar3 = 0xb;
        uStack_48 = 0;
        goto LAB_00026eb6;
      }
      iVar3 = 0xb;
      break;
    case 0xc:
      FUN_00021b1a(&local_34,"FIXED");
      FUN_00021dd8(param_1 + 0x70,local_34,uStack_30);
      iVar3 = FUN_00024f50(param_1);
      if (iVar3 == 0) {
        local_44 = 0x26e05;
        iVar3 = 0xc;
        uStack_40 = 0;
        goto LAB_00026eb6;
      }
      iVar3 = 0xc;
      break;
    case 0xd:
      iVar3 = FUN_00026c8c(param_1);
      if (iVar3 == 0) {
        local_3c = 0x26e05;
        iVar3 = 0xd;
        uStack_38 = 0;
        goto LAB_00026eb6;
      }
      iVar3 = 0xd;
      break;
    case 0xe:
      piVar6 = *(int **)(param_1 + 0x90);
      if (piVar6 != (int *)0x0) {
        pcVar4 = *(code **)(*piVar6 + 8);
        FUN_00021b1a(&local_44,&DAT_0002b307);
        FUN_00021b64(&local_5c,local_44,uStack_40);
        FUN_00021b1a(&local_3c,&DAT_0002b307);
        FUN_00021b64(&local_54,local_3c,uStack_38);
        FUN_00021b1a(&local_34,&DAT_0002b307);
        FUN_00021b64(&local_4c,local_34,uStack_30);
        iVar3 = (*pcVar4)(piVar6,param_1 + 0x38,param_1 + 0x3c,&local_5c,&local_54,&local_4c);
        FUN_00021dbe(&local_4c);
        FUN_00021dbe(&local_54);
        FUN_00021dbe(&local_5c);
        if (iVar3 == 0) {
          (**(code **)(**(int **)(param_1 + 0x90) + 0x14))(&local_34);
          FUN_00023594(param_1,&local_34);
          FUN_00021dbe(&local_34);
          return 0;
        }
      }
      iVar3 = FUN_00025064(param_1);
      if (iVar3 == 0) {
        local_34 = 0x26e05;
        iVar3 = 0xe;
        uStack_30 = 0;
        goto LAB_00026eb6;
      }
      iVar3 = 0xe;
      break;
    case 0xf:
      FUN_00024ad0(param_1);
      return 1;
    default:
      goto switchD_00026f7a_default;
    }
  } while( true );
switchD_00026f7a_caseD_2:
  iVar5 = FUN_00025064(param_1);
  if (iVar5 == 0) goto LAB_00026eb6;
  goto switchD_00026f7a_default;
}
