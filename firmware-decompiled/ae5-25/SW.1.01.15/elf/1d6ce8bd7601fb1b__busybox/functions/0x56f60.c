// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00056e2c、FUN_0008074c，使用字符串 "; then"，并访问全局量 LAB_00056f6e，按多分支选择处理路径。
// 名称：FUN_00056f60
// 地址：0x56f60
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00056f60(int *param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined *puVar4;

LAB_00056f6e:
  do {
    if (param_1 == (int *)0x0) {
      return;
    }
    switch(*param_1) {
    case 0:
      for (iVar3 = param_1[3]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
        FUN_00056f60(iVar3);
        if (*(int *)(iVar3 + 4) != 0) {
          FUN_00056e2c(&LAB_000c5d0c_1);
        }
      }
      for (iVar3 = param_1[4]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
        FUN_00056e2c(&LAB_000c5d0c_1);
        FUN_00056f60(iVar3);
      }
      return;
    default:
      piVar1 = (int *)param_1[2];
      while( true ) {
        FUN_00056f60(piVar1[1]);
        piVar1 = (int *)*piVar1;
        if (piVar1 == (int *)0x0) break;
        FUN_00056e2c(&DAT_000b11d8);
      }
      return;
    case 2:
    case 3:
      goto switchD_00056f7a_caseD_2;
    case 4:
      FUN_00056e2c("(");
      iVar3 = param_1[2];
      pcVar2 = ")";
      goto LAB_00057058;
    case 5:
      puVar4 = &UNK_000b1197;
      goto LAB_00056ff8;
    case 6:
      puVar4 = &UNK_000b119c;
      goto LAB_00056ff8;
    case 7:
      puVar4 = &DAT_000b11fc;
LAB_00056ff8:
      FUN_00056f60(param_1[1]);
      FUN_00056e2c(puVar4);
switchD_00056f7a_caseD_2:
      param_1 = (int *)param_1[2];
      goto LAB_00056f6e;
    case 8:
      FUN_00056e2c(&DAT_000b11dc);
      FUN_00056f60(param_1[1]);
      FUN_00056e2c("; then ");
      if (param_1[3] == 0) {
        iVar3 = param_1[2];
      }
      else {
        FUN_00056f60(param_1[2]);
        FUN_00056e2c("; else ");
        iVar3 = param_1[3];
      }
      pcVar2 = "; fi";
      goto LAB_00057058;
    case 9:
      pcVar2 = "while ";
      goto LAB_00056fe0;
    case 10:
      pcVar2 = "until ";
LAB_00056fe0:
      FUN_00056e2c(pcVar2);
      FUN_00056f60(param_1[1]);
      iVar3 = param_1[2];
      goto LAB_00056fec;
    case 0xb:
      FUN_00056e2c("for ");
      FUN_00056e2c(param_1[4]);
      FUN_00056e2c(&DAT_000b11f6);
      for (iVar3 = param_1[2]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
        FUN_00056f60(iVar3);
        if (*(int *)(iVar3 + 4) != 0) {
          FUN_00056e2c(&LAB_000c5d0c_1);
        }
      }
      iVar3 = param_1[3];
LAB_00056fec:
      pcVar2 = "; done";
      FUN_00056e2c("; do ");
LAB_00057058:
      FUN_00056f60(iVar3);
      goto LAB_00057060;
    case 0xc:
      FUN_00056e2c("case ");
      FUN_00056e2c(*(undefined4 *)(param_1[2] + 8));
      FUN_00056e2c(&DAT_000b11f6);
      for (iVar3 = param_1[3]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
        FUN_00056f60(*(undefined4 *)(iVar3 + 8));
        FUN_00056e2c(") ");
        FUN_00056f60(*(undefined4 *)(iVar3 + 0xc));
        FUN_00056e2c(&DAT_000b11fb);
      }
      pcVar2 = "esac";
LAB_00057060:
      FUN_00056e2c(pcVar2);
      return;
    case 0xe:
      pcVar2 = "() { ... }";
      FUN_00056e2c(param_1[2]);
      goto LAB_00057060;
    case 0xf:
      pcVar2 = (char *)param_1[2];
      goto LAB_00057060;
    case 0x10:
      pcVar2 = ">";
      break;
    case 0x11:
    case 0x16:
      pcVar2 = ">&";
      break;
    case 0x12:
      pcVar2 = ">|";
      break;
    case 0x13:
      pcVar2 = "<";
      break;
    case 0x14:
      pcVar2 = "<>";
      break;
    case 0x15:
      pcVar2 = ">>";
      break;
    case 0x17:
      pcVar2 = "<&";
      break;
    case 0x18:
    case 0x19:
      pcVar2 = "<<...";
      goto LAB_00057060;
    case 0x1a:
      goto switchD_00056f7a_caseD_1a;
    }
    FUN_0008074c(param_1[2]);
    FUN_00056e2c();
    FUN_00056e2c(pcVar2);
    if (*param_1 - 0x16U < 2) {
      if (param_1[3] < 0) {
        pcVar2 = "-";
      }
      else {
        pcVar2 = (char *)FUN_0008074c();
      }
      goto LAB_00057060;
    }
    param_1 = (int *)param_1[4];
  } while( true );
switchD_00056f7a_caseD_1a:
  FUN_00056e2c(&DAT_000b4adb);
  param_1 = (int *)param_1[1];
  goto LAB_00056f6e;
}
