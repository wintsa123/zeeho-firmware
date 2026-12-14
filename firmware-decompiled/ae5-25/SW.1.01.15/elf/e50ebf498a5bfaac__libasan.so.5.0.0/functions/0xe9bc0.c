// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_000e2b5c、FUN_000e6f30、FUN_000e6f10、c，使用字符串 "DEFAULT"，并访问全局量 DAT_00115a58，按多分支选择处理路径。
// 名称：FUN_000e9bc0
// 地址：0xe9bc0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000e9d64) */
/* WARNING: Removing unreachable block (ram,0x000e9e0a) */

void FUN_000e9bc0(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 *param_4,
                 undefined1 param_5,undefined4 param_6,int param_7)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  undefined *puVar7;

  iVar2 = FUN_000e2b5c(param_2,"DEFAULT");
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
  puVar7 = &DAT_00115a58;
  do {
    if (cVar6 == '%') {
      pcVar1 = param_2 + 1;
      param_2 = param_2 + 1;
      switch(*pcVar1) {
      case '%':
        FUN_000e6f30(param_1,&DAT_00113658);
        break;
      default:
        FUN_000e6f10("Unsupported specifier in stack frame format: %c (0x%zx)!\n",*pcVar1);
                    /* WARNING: Subroutine does not return */
        FUN_000ed68c();
      case 'F':
        iVar2 = param_4[4];
        if (iVar2 != 0) {
          if (param_7 != 0) {
            iVar4 = FUN_000e2c34(param_7);
            iVar5 = FUN_000e2b84(iVar2,param_7,iVar4);
            if (iVar5 == 0) {
              iVar2 = iVar2 + iVar4;
            }
          }
          FUN_000e6f30(param_1,"in %s",iVar2);
          if ((param_4[6] == 0) && (param_4[5] != -1)) {
            FUN_000e6f30(param_1,"+0x%zx");
          }
        }
        break;
      case 'L':
        if (param_4[6] == 0) {
          if (param_4[1] == 0) {
            FUN_000e6f30(param_1,"(<unknown module>)");
          }
          else {
            FUN_000e9af0(param_1,param_4[1],param_4[2],param_4[3],param_6);
          }
        }
        else {
          FUN_000e9a58(param_1,param_4[6],param_4[7],param_4[8],param_5,param_6);
        }
        break;
      case 'M':
        if (param_4[1] == 0) {
          FUN_000e6f30(param_1,&DAT_0011374c,*param_4);
        }
        else {
          uVar3 = FUN_000de1d4();
          FUN_000e9af0(param_1,uVar3,param_4[2],param_4[3],puVar7);
        }
        break;
      case 'S':
        FUN_000e9a58(param_1,param_4[6],param_4[7],param_4[8],param_5,param_6,puVar7);
        break;
      case 'c':
        FUN_000e6f30(param_1,"%d",param_4[8]);
        break;
      case 'f':
        iVar2 = param_4[4];
        if ((iVar2 != 0) && (param_7 != 0)) {
          iVar4 = FUN_000e2c34(param_7);
          iVar5 = FUN_000e2b84(iVar2,param_7,iVar4);
          if (iVar5 == 0) {
            iVar2 = iVar2 + iVar4;
          }
        }
        FUN_000e6f30(param_1,&DAT_000fff88,iVar2);
        break;
      case 'l':
        FUN_000e6f30(param_1,"%d",param_4[7]);
        break;
      case 'm':
        uVar3 = FUN_000de1a0(param_4[1],param_6);
        FUN_000e6f30(param_1,&DAT_000fff88,uVar3);
        break;
      case 'n':
        FUN_000e6f30(param_1,&DAT_0011371c,param_3);
        break;
      case 'o':
        FUN_000e6f30(param_1,"0x%zx",param_4[2]);
        break;
      case 'p':
        FUN_000e6f30(param_1,"0x%zx",*param_4);
        break;
      case 'q':
        iVar2 = param_4[5];
        if (iVar2 == -1) {
          iVar2 = 0;
        }
        FUN_000e6f30(param_1,"0x%zx",iVar2);
        break;
      case 's':
        uVar3 = FUN_000de1a0(param_4[6],param_6);
        FUN_000e6f30(param_1,&DAT_000fff88,uVar3);
      }
    }
    else {
      FUN_000e6f30(param_1,&DAT_001002d4);
    }
    cVar6 = param_2[1];
    param_2 = param_2 + 1;
  } while (cVar6 != '\0');
  return;
}
