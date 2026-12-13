// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：FUN_ram_02e47ac8
// 地址：0x2e47ac8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e47ac8(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int unaff_gp;

  if ((*(int *)(unaff_gp + 0x1084) == 0) || (*(int *)(unaff_gp + 0x1080) == 1)) {
    switch(param_1) {
    case 0:
      uVar1 = FUN_ram_02e4b4d0(param_2,*param_3,param_3[1]);
      break;
    case 1:
      uVar1 = FUN_ram_02e4b638(param_2);
      break;
    case 2:
      uVar1 = FUN_ram_02e4b8ea(param_2,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],
                               param_3[5],param_3[6],param_3[7],param_3[8],param_3[9],param_3[10],
                               param_3[0xb],param_3[0xc],param_3[0xd],param_3[0xe],param_3[0xf]);
      break;
    case 3:
      uVar1 = FUN_ram_02e4ba1c(param_2);
      break;
    case 4:
      uVar1 = FUN_ram_02e4b80e(param_3);
      break;
    case 5:
      uVar1 = FUN_ram_02e4b846(param_3);
      break;
    case 6:
      uVar1 = FUN_ram_02e4baca(param_2,*param_3,param_3[1],param_3[2]);
      break;
    case 7:
      uVar1 = FUN_ram_02e4bbb8(param_2);
      break;
    case 8:
      uVar1 = FUN_ram_02e4bfc6(*param_2,*(undefined2 *)(param_2 + 1));
      break;
    case 9:
      uVar1 = FUN_ram_02e4c05c(param_3);
      break;
    case 10:
      uVar1 = FUN_ram_02e4b480(param_3);
      break;
    case 0xb:
      uVar1 = FUN_ram_02e4c1ea(param_2,*param_3,param_3[1],param_3[2]);
      break;
    case 0xc:
      uVar1 = FUN_ram_02e4c47c(param_2);
      break;
    case 0xd:
      uVar1 = FUN_ram_02e5447c(param_2);
      break;
    case 0xe:
      uVar1 = FUN_ram_02e4c4c2(param_2,*param_3);
      break;
    case 0xf:
      uVar1 = FUN_ram_02e4c578(param_2);
      break;
    case 0x10:
      *(undefined1 *)(unaff_gp + 0x208a2) = *(undefined1 *)param_3;
      *(undefined1 *)(unaff_gp + 0x208a3) = *(undefined1 *)((int)param_3 + 1);
      uVar1 = FUN_ram_02e4c5f8(*(undefined2 *)param_3);
      break;
    case 0x11:
      uVar1 = FUN_ram_02e4c62e(param_3);
      break;
    case 0x12:
      uVar1 = FUN_ram_02e4c0d8(*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
                               param_2[6],param_2[7],param_2[8],param_2[9],param_2[10],param_2[0xb],
                               param_2[0xc],param_2[0xd],param_2[0xe],param_2[0xf],param_2[0x10],
                               param_2[0x11],param_2[0x12],param_2[0x13],param_2[0x14],param_2[0x15]
                               ,param_2[0x16],param_2[0x17],param_2[0x18],param_2[0x19],
                               param_2[0x1a],*(undefined2 *)(param_2 + 0x1b));
      break;
    case 0x13:
      uVar1 = FUN_ram_02e4bc44(param_2);
      break;
    case 0x14:
      uVar1 = FUN_ram_02e4bec6(param_2);
      break;
    case 0x15:
      uVar1 = FUN_ram_02e53b9e(*param_2);
      break;
    case 0x16:
      uVar1 = FUN_ram_02e4c392(param_2);
      break;
    case 0x17:
      uVar1 = FUN_ram_02e4c7b2(param_2);
      break;
    case 0x18:
      uVar1 = FUN_ram_02e4c83c(param_3);
      break;
    case 0x19:
      uVar1 = FUN_ram_02e4c924(param_2);
      break;
    case 0x1a:
      uVar1 = FUN_ram_02e4c9de(param_3);
      break;
    case 0x1b:
      uVar1 = FUN_ram_02e4ca08(param_2);
      break;
    case 0x1c:
      uVar1 = FUN_ram_02e4cad2(param_3);
      break;
    case 0x1d:
      uVar1 = FUN_ram_02e4cbba(param_2);
      break;
    case 0x1e:
      uVar1 = FUN_ram_02e4cc62(param_3);
      break;
    case 0x1f:
      uVar1 = FUN_ram_02e4cd5e(param_2);
      break;
    case 0x20:
      uVar1 = FUN_ram_02e4cdfe(param_3);
      break;
    case 0x21:
      uVar1 = FUN_ram_02e4cef2(*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],
                               param_3[6],param_3[7],param_3[8],param_3[9],param_3[10],param_3[0xb],
                               param_3[0xc],param_3[0xd],param_3[0xe],param_3[0xf],param_3[0x10],
                               param_3[0x11],param_3[0x12],param_3[0x13],param_3[0x14],param_3[0x15]
                               ,param_3[0x16],param_3[0x17],param_3[0x18]);
      break;
    case 0x22:
      uVar1 = FUN_ram_02e4d092(param_3);
      break;
    case 0x23:
      uVar1 = FUN_ram_02e4d110(*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],
                               param_3[6],param_3[7],param_3[8],param_3[9],param_3[10],param_3[0xb],
                               param_3[0xc],param_3[0xd],param_3[0xe],param_3[0xf],param_3[0x10],
                               param_3[0x11],param_3[0x12],param_3[0x13],param_3[0x14],param_3[0x15]
                               ,param_3[0x16],param_3[0x17],param_3[0x18]);
      break;
    case 0x24:
      uVar1 = FUN_ram_02e4d324(param_3);
      break;
    case 0x25:
      uVar1 = FUN_ram_02e4c444(param_2);
      break;
    default:
      goto switchD_ram_02e47afc_default;
    }
  }
  else {
switchD_ram_02e47afc_default:
    uVar1 = 0;
  }
  return uVar1;
}
