// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_0027df94、FUN_0027dfec、FUN_003435e0、FUN_000412e0、FUN_00041368，使用字符串 "Unsupported codec %d "，并访问全局量 LAB_00034c96，按多分支选择处理路径。
// 名称：FUN_00034bbc
// 地址：0x34bbc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00034bbc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;

  iVar5 = *(int *)(param_1 + 0x3c);
  *(undefined4 *)(iVar5 + 0x26c) = 2;
  thunk_FUN_0027df94(iVar5);
  FUN_0027dfec(iVar5,param_1);
  iVar3 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar5 + 0x1648) = 5;
  uVar4 = *(uint *)(iVar3 + 0xc);
  *(code **)(iVar5 + 0x17ec) = FUN_002241e4 + 1;
  *(undefined4 *)(iVar5 + 0x1660) = 1;
  *(undefined4 *)(iVar5 + 0x7e0) = 1;
  if (uVar4 < 0x17) {
    switch(uVar4) {
    case 5:
    case 0x14:
      *(undefined4 *)(iVar5 + 0x7e0) = 0;
      *(undefined4 *)(param_1 + 400) = 2;
      break;
    default:
      goto switchD_00034c0c_caseD_6;
    case 0xd:
    case 0x15:
      break;
    case 0xf:
      *(undefined4 *)(iVar5 + 0x16e8) = 1;
      *(undefined4 *)(iVar5 + 0x270) = 1;
      break;
    case 0x10:
      *(undefined4 *)(iVar5 + 0x16e8) = 2;
      *(undefined4 *)(iVar5 + 0x270) = 1;
      break;
    case 0x11:
      *(undefined4 *)(iVar5 + 0x16e8) = 3;
      *(undefined4 *)(iVar5 + 0x270) = 1;
      break;
    case 0x12:
      *(undefined4 *)(iVar5 + 0x16e8) = 4;
      *(undefined4 *)(iVar5 + 0x270) = 1;
      break;
    case 0x13:
      *(undefined4 *)(iVar5 + 0x16e8) = 5;
      *(undefined4 *)(iVar5 + 0x270) = 1;
      break;
    case 0x16:
      *(undefined4 *)(iVar5 + 0x27c) = 1;
    }
switchD_00034c0c_caseD_d:
    iVar1 = *(int *)(param_1 + 0x38);
    *(uint *)(iVar5 + 0x280) = uVar4;
    if ((iVar1 == 0x3336326c) && (*(int *)(param_1 + 100) == 0x38)) {
      bVar6 = **(char **)(param_1 + 0x60) == '\x01';
      iVar1 = 0x3336326c;
      if (bVar6) {
        iVar1 = 0x15dc;
      }
      if (bVar6) {
        *(undefined4 *)(iVar5 + iVar1) = 1;
      }
    }
    if (((uVar4 & 0xfffffff7) != 5) && (uVar4 != 0x14)) {
      if (uVar4 == 0xa8) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_003435e0(param_1,*(undefined4 *)(iVar3 + 0x18));
      }
      *(undefined4 *)(param_1 + 0x8c) = uVar2;
      FUN_000412e0(iVar5);
      iVar3 = FUN_00041368(iVar5);
      if (iVar3 < 0) {
        return iVar3;
      }
    }
    FUN_00034d4c(iVar5 + 0xd0c);
    FUN_00046070(iVar5 + 0xb84);
    FUN_0003bb20();
    iVar3 = 0;
  }
  else {
    if (uVar4 < 0x9a) {
      if ((0x97 < uVar4) || (uVar4 - 0x47 < 2)) {
LAB_00034c96:
        *(undefined4 *)(iVar5 + 0x16e8) = 6;
        *(undefined4 *)(iVar5 + 0x270) = 1;
        *(undefined4 *)(param_1 + 400) = 1;
        goto switchD_00034c0c_caseD_d;
      }
    }
    else if (uVar4 == 0xa8) goto LAB_00034c96;
switchD_00034c0c_caseD_6:
    av_log(param_1,0x10,"Unsupported codec %d\n");
    iVar3 = -0x26;
  }
  return iVar3;
}
