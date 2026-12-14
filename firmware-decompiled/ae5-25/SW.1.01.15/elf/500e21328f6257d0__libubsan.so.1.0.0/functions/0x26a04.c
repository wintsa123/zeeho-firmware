// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_0001f9a0、FUN_00023d74、FUN_00023d54、c，使用字符串 "DEFAULT"，并访问全局量 DAT_0003f9a0，按多分支选择处理路径。
// 名称：FUN_00026a04
// 地址：0x26a04
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00026ba8) */
/* WARNING: Removing unreachable block (ram,0x00026c4e) */

void FUN_00026a04(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 *param_4,
                 undefined1 param_5,undefined4 param_6,int param_7)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  char *pcVar7;

  iVar2 = FUN_0001f9a0(param_2,"DEFAULT");
  if (iVar2 == 0) {
    cVar6 = ' ';
    param_2 = "    #%n %p %F %L";
  }
  else {
    cVar6 = *param_2;
    if (cVar6 == '\0') {
      return;
    }
  }
  pcVar7 = "";
  do {
    if (cVar6 == '%') {
      pcVar1 = param_2 + 1;
      param_2 = param_2 + 1;
      switch(*pcVar1) {
      case '%':
        FUN_00023d74(param_1,&DAT_0003f9a0);
        break;
      default:
        FUN_00023d54("Unsupported specifier in stack frame format: %c (0x%zx)!\n",*pcVar1);
                    /* WARNING: Subroutine does not return */
        FUN_0002a4d0();
      case 'F':
        iVar2 = param_4[4];
        if (iVar2 != 0) {
          if (param_7 != 0) {
            iVar4 = FUN_0001fa78(param_7);
            iVar5 = FUN_0001f9c8(iVar2,param_7,iVar4);
            if (iVar5 == 0) {
              iVar2 = iVar2 + iVar4;
            }
          }
          FUN_00023d74(param_1,"in %s",iVar2);
          if ((param_4[6] == 0) && (param_4[5] != -1)) {
            FUN_00023d74(param_1,"+0x%zx");
          }
        }
        break;
      case 'L':
        if (param_4[6] == 0) {
          if (param_4[1] == 0) {
            FUN_00023d74(param_1,"(<unknown module>)");
          }
          else {
            FUN_00026934(param_1,param_4[1],param_4[2],param_4[3],param_6);
          }
        }
        else {
          FUN_0002689c(param_1,param_4[6],param_4[7],param_4[8],param_5,param_6);
        }
        break;
      case 'M':
        if (param_4[1] == 0) {
          FUN_00023d74(param_1,&DAT_0003fa98,*param_4);
        }
        else {
          uVar3 = FUN_0001af1c();
          FUN_00026934(param_1,uVar3,param_4[2],param_4[3],pcVar7);
        }
        break;
      case 'S':
        FUN_0002689c(param_1,param_4[6],param_4[7],param_4[8],param_5,param_6,pcVar7);
        break;
      case 'c':
        FUN_00023d74(param_1,"%d",param_4[8]);
        break;
      case 'f':
        iVar2 = param_4[4];
        if ((iVar2 != 0) && (param_7 != 0)) {
          iVar4 = FUN_0001fa78(param_7);
          iVar5 = FUN_0001f9c8(iVar2,param_7,iVar4);
          if (iVar5 == 0) {
            iVar2 = iVar2 + iVar4;
          }
        }
        FUN_00023d74(param_1,"%s",iVar2);
        break;
      case 'l':
        FUN_00023d74(param_1,"%d",param_4[7]);
        break;
      case 'm':
        uVar3 = FUN_0001aee8(param_4[1],param_6);
        FUN_00023d74(param_1,"%s",uVar3);
        break;
      case 'n':
        FUN_00023d74(param_1,&DAT_0003fa68,param_3);
        break;
      case 'o':
        FUN_00023d74(param_1,"0x%zx",param_4[2]);
        break;
      case 'p':
        FUN_00023d74(param_1,"0x%zx",*param_4);
        break;
      case 'q':
        iVar2 = param_4[5];
        if (iVar2 == -1) {
          iVar2 = 0;
        }
        FUN_00023d74(param_1,"0x%zx",iVar2);
        break;
      case 's':
        uVar3 = FUN_0001aee8(param_4[6],param_6);
        FUN_00023d74(param_1,"%s",uVar3);
      }
    }
    else {
      FUN_00023d74(param_1,&DAT_00038884);
    }
    cVar6 = param_2[1];
    param_2 = param_2 + 1;
  } while (cVar6 != '\0');
  return;
}
