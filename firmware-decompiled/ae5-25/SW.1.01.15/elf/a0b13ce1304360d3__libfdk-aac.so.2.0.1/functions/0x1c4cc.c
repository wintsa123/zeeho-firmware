// 功能：实现 aacDecoder_SetParam：设置、写入或发送数据；调用 FUN_0001bfec、FUN_00013928、FUN_0005cb54、FUN_000487c4、FUN_0009724c，操作全局量 LAB_0001c6c8、DAT_000b06cc，按多分支选择处理路径，读写参数对象字段。
// 名称：aacDecoder_SetParam
// 地址：0x1c4cc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int aacDecoder_SetParam(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;

  if (param_1 == 0) {
    return 0x2001;
  }
  uVar5 = *(undefined4 *)(param_1 + 0xe0c);
  uVar3 = *(undefined4 *)(param_1 + 0xe50);
  if (param_2 == 0x100) {
    iVar2 = FUN_0001bfec(param_1,param_3);
    if (iVar2 == 0) {
      *(uint *)(param_1 + 0x6c4) = param_3;
      return 0;
    }
    return iVar2;
  }
  if (0x100 < param_2) {
    if (param_2 < 0x206) {
      if (param_2 < 0x200) {
        return 0x200a;
      }
      switch(param_2) {
      case 0x201:
        iVar2 = FUN_00013928(uVar5,0,param_3);
        return iVar2;
      case 0x202:
        goto switchD_0001c50a_caseD_202;
      case 0x203:
        iVar2 = FUN_00013928(uVar5,6,param_3);
        return iVar2;
      case 0x204:
        iVar2 = FUN_00013928(uVar5,7,param_3);
        return iVar2;
      case 0x205:
        iVar2 = FUN_00013928(uVar5,8,param_3);
        return iVar2;
      default:
        iVar2 = FUN_00013928(uVar5,1,param_3);
        return iVar2;
      }
    }
    if (param_2 == 0x603) {
      iVar1 = FUN_0005cb54(*(undefined4 *)(param_1 + 0x14),5,1);
      *(undefined4 *)(param_1 + 0x4c4) = 0;
      *(undefined8 *)(param_1 + 0x4d0) = 0;
      *(undefined8 *)(param_1 + 0x4c8) = 0;
      goto joined_r0x0001c744;
    }
    if (param_2 != 0x903) {
      if (param_2 != 0x300) {
        return 0x200a;
      }
      if (param_3 + 1 < 3) {
        *(uint *)(param_1 + 0xe08) = param_3;
        return 0;
      }
      return 0x200a;
    }
    if (7 < param_3 + 1) {
      return 0x200a;
    }
    iVar1 = FUN_000487c4(*(undefined4 *)(param_1 + 0x8e64),4);
    goto LAB_0001c6c8;
  }
  switch(param_2) {
  case 2:
    iVar2 = FUN_0009724c(uVar3,0x30,param_3);
    goto joined_r0x0001c724;
  case 3:
    if (param_3 < 2) {
      FUN_000a8e18(param_1 + 0x294,param_3 ^ 1);
      return 0;
    }
    break;
  case 4:
    if (param_3 + 2 < 4) {
      *(char *)(param_1 + 0xe58) = (char)param_3;
      return 0;
    }
    break;
  case 5:
    if ((int)param_3 < 1) {
      return 0x200a;
    }
    iVar1 = FUN_00096b34(*(undefined4 *)(param_1 + 0xe54),param_3);
    goto joined_r0x0001c706;
  case 6:
    if ((int)param_3 < 1) {
      return 0x200a;
    }
    iVar1 = FUN_00096c3c(*(undefined4 *)(param_1 + 0xe54),param_3);
joined_r0x0001c706:
    if (iVar1 == -99) {
      return 0x2001;
    }
joined_r0x0001c744:
    if (iVar1 == 0) {
      return 0;
    }
    return 0x200a;
  case 0x11:
    if (9 < param_3 + 1) {
      return 0x200a;
    }
    iVar2 = FUN_0009724c(uVar3,0x20,param_3);
joined_r0x0001c724:
    if (iVar2 == 0) {
      return 0;
    }
    goto joined_r0x0001c5ec;
  case 0x12:
    if (9 < param_3 + 1) {
      return 0x200a;
    }
    iVar2 = FUN_0009724c(uVar3,0x21,param_3);
    if (iVar2 == 0) {
      iVar2 = FUN_00013928(uVar5,9,param_3);
      if ((int)param_3 < 1) {
        return iVar2;
      }
      iVar1 = FUN_000487c4(*(undefined4 *)(param_1 + 0x8e64),8,param_3);
      goto joined_r0x0001c77e;
    }
    goto joined_r0x0001c5ec;
  case 0x20:
    if (3 < param_3) {
      return 0x200a;
    }
    iVar1 = *(int *)(&DAT_000b06cc + param_3 * 4);
    iVar2 = FUN_0009724c(uVar3,1,param_3);
    if (iVar2 == 0) {
      if (iVar1 < 0) {
        return 0;
      }
      *(int *)(param_1 + 0xe10) = iVar1;
      FUN_0001bf48(param_1,iVar1);
      return 0;
    }
joined_r0x0001c5ec:
    if (iVar2 == 5) {
      return 0x2001;
    }
    break;
  case 0x21:
    if (-1 < (int)param_3) {
      *(uint *)(param_1 + 0xe10) = param_3;
      FUN_0001bf48(param_1,param_3);
      return 0;
    }
  }
  return 0x200a;
switchD_0001c50a_caseD_202:
  if (param_3 - 0x28 < 0x58) {
    uVar4 = 0;
  }
  else {
    uVar4 = ~param_3 >> 0x1f;
  }
  if (uVar4 != 0) {
    return 0x200a;
  }
  iVar2 = FUN_00013928(uVar5,2,param_3);
  iVar1 = FUN_000487c4(*(undefined4 *)(param_1 + 0x8e64),2,~param_3 >> 0x1f);
  *(char *)(param_1 + 0x8e78) = (char)param_3;
joined_r0x0001c77e:
  if (iVar2 != 0) {
    return iVar2;
  }
LAB_0001c6c8:
  if (iVar1 == -0x270e) {
    return 0x2001;
  }
  goto joined_r0x0001c744;
}
