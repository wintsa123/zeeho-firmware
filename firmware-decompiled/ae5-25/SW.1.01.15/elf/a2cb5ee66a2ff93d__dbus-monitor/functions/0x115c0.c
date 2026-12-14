// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 dbus_message_iter_get_arg_type、printf、dbus_message_iter_recurse、malloc、dbus_message_iter_get_basic，使用字符串 "array of bytes "%s" "，并访问全局量 LAB_00011724，按多分支选择处理路径。
// 名称：FUN_000115c0
// 地址：0x115c0
// 组件：dbus-monitor
// 反编译器：Ghidra 12.2

void FUN_000115c0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int extraout_r1;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  byte local_61;
  byte local_60;
  undefined1 uStack_5f;
  undefined2 uStack_5e;
  undefined4 uStack_5c;

  iVar8 = param_3 + 1;
  uVar4 = (iVar8 * -3 + 0x50) / 3;
  if (uVar4 < 8) {
    uVar4 = 8;
  }
  do {
    iVar1 = dbus_message_iter_get_arg_type(param_1);
    if (iVar1 == 0) {
      return;
    }
    iVar5 = param_3 + -1;
    iVar7 = iVar5;
    if (0 < param_3) {
      do {
        iVar7 = iVar7 + -1;
        printf("   ");
      } while (iVar7 != -1);
    }
    switch(iVar1) {
    case 0x61:
      dbus_message_iter_recurse(param_1,&local_60);
      iVar1 = dbus_message_iter_get_arg_type(&local_60);
      if (iVar1 == 0x79) {
        bVar9 = true;
        pcVar2 = malloc(0x65);
        iVar1 = 0;
        iVar7 = 100;
        while( true ) {
          iVar3 = dbus_message_iter_get_arg_type(&local_60);
          if (iVar3 == 0) break;
          dbus_message_iter_get_basic(&local_60,&local_61);
          pcVar2[iVar1] = local_61;
          iVar1 = iVar1 + 1;
          if (0x5e < local_61 - 0x20) {
            bVar9 = false;
          }
          if (iVar1 == iVar7) {
            iVar7 = iVar1 * 2;
            pcVar2 = realloc(pcVar2,iVar7 + 1);
          }
          dbus_message_iter_next(&local_60);
        }
        if (bVar9) {
          pcVar2[iVar1] = '\0';
          printf("array of bytes \"%s\"\n",pcVar2);
        }
        else {
          puts("array of bytes [");
          iVar7 = param_3;
          if (0 < iVar8) {
            do {
              printf("   ");
              bVar9 = iVar7 != 0;
              iVar7 = iVar7 + -1;
            } while (bVar9);
          }
          if (iVar1 != 0) {
            pbVar6 = (byte *)(pcVar2 + -1);
            while( true ) {
              pbVar6 = pbVar6 + 1;
              printf("%02x",(uint)*pbVar6);
              if ((byte *)(pcVar2 + iVar1 + -1) == pbVar6) break;
              FUN_00011dfc(pbVar6 + (1 - (int)pcVar2),uVar4);
              if (extraout_r1 == 0) {
                putchar(10);
                if (0 < iVar8) {
                  iVar7 = param_3;
                  do {
                    iVar7 = iVar7 + -1;
                    printf("   ");
                  } while (iVar7 != -1);
                }
              }
              else {
                putchar(0x20);
              }
            }
          }
          putchar(10);
          if (0 < param_3) {
            do {
              printf("   ");
              bVar9 = iVar5 != 0;
              iVar5 = iVar5 + -1;
            } while (bVar9);
          }
          puts("]");
        }
        free(pcVar2);
      }
      else {
        puts("array [");
        if (iVar1 != 0) {
          while( true ) {
            FUN_000115c0(&local_60,param_2,iVar8);
            dbus_message_iter_next(&local_60);
            iVar1 = dbus_message_iter_get_arg_type(&local_60);
            if (iVar1 == 0) break;
            putchar(0x2c);
          }
        }
        if (0 < param_3) {
          do {
            printf("   ");
            bVar9 = iVar5 != 0;
            iVar5 = iVar5 + -1;
          } while (bVar9);
        }
        puts("]");
      }
      break;
    case 0x62:
      dbus_message_iter_get_basic(param_1,&local_60);
      if (CONCAT22(uStack_5e,CONCAT11(uStack_5f,local_60)) == 0) {
        pcVar2 = "false";
      }
      else {
        pcVar2 = "true";
      }
      printf("boolean %s\n",pcVar2);
      break;
    default:
      printf(" (dbus-monitor too dumb to decipher arg type \'%c\')\n",(uchar)iVar1);
      break;
    case 100:
      dbus_message_iter_get_basic(param_1,&local_60);
      printf("double %g\n",
             (double)CONCAT44(uStack_5c,CONCAT22(uStack_5e,CONCAT11(uStack_5f,local_60))));
      break;
    case 0x65:
      dbus_message_iter_recurse(param_1,&local_60);
      puts("dict entry(");
      FUN_000115c0(&local_60,param_2,iVar8);
      dbus_message_iter_next(&local_60);
      FUN_000115c0(&local_60,param_2,iVar8);
      if (0 < param_3) {
        do {
          printf("   ");
          bVar9 = iVar5 != 0;
          iVar5 = iVar5 + -1;
        } while (bVar9);
      }
      puts(")");
      break;
    case 0x67:
      dbus_message_iter_get_basic(param_1,&local_60);
      if (param_2 != 0) goto LAB_00011724;
      pcVar2 = "signature \"";
      goto LAB_000117d6;
    case 0x68:
      dbus_message_iter_get_basic(param_1,&local_60);
      printf("unix fd %d\n",CONCAT22(uStack_5e,CONCAT11(uStack_5f,local_60)));
      break;
    case 0x69:
      dbus_message_iter_get_basic(param_1,&local_60);
      printf("int32 %d\n",CONCAT22(uStack_5e,CONCAT11(uStack_5f,local_60)));
      break;
    case 0x6e:
      dbus_message_iter_get_basic(param_1,&local_60);
      printf("int16 %d\n",(int)CONCAT11(uStack_5f,local_60));
      break;
    case 0x6f:
      dbus_message_iter_get_basic(param_1,&local_60);
      pcVar2 = "object path \"";
      goto joined_r0x00011722;
    case 0x71:
      dbus_message_iter_get_basic(param_1,&local_60);
      printf("uint16 %u\n",(uint)CONCAT11(uStack_5f,local_60));
      break;
    case 0x72:
      dbus_message_iter_recurse(param_1,&local_60);
      puts("struct {");
      while (iVar1 = dbus_message_iter_get_arg_type(&local_60), iVar1 != 0) {
        while( true ) {
          FUN_000115c0(&local_60,param_2,iVar8);
          dbus_message_iter_next(&local_60);
          iVar1 = dbus_message_iter_get_arg_type(&local_60);
          if (iVar1 == 0) break;
          putchar(0x2c);
          iVar1 = dbus_message_iter_get_arg_type(&local_60);
          if (iVar1 == 0) goto LAB_00011786;
        }
      }
LAB_00011786:
      if (0 < param_3) {
        do {
          printf("   ");
          bVar9 = iVar5 != 0;
          iVar5 = iVar5 + -1;
        } while (bVar9);
      }
      puts("}");
      break;
    case 0x73:
      dbus_message_iter_get_basic(param_1,&local_60);
      pcVar2 = "string \"";
joined_r0x00011722:
      if (param_2 == 0) {
LAB_000117d6:
        printf(pcVar2);
        printf("%s",CONCAT22(uStack_5e,CONCAT11(uStack_5f,local_60)));
        puts("\"");
      }
      else {
LAB_00011724:
        printf("%s",CONCAT22(uStack_5e,CONCAT11(uStack_5f,local_60)));
      }
      break;
    case 0x74:
      dbus_message_iter_get_basic(param_1,&local_60);
      printf("uint64 %llu\n",CONCAT44(uStack_5c,CONCAT22(uStack_5e,CONCAT11(uStack_5f,local_60))));
      break;
    case 0x75:
      dbus_message_iter_get_basic(param_1,&local_60);
      printf("uint32 %u\n",CONCAT22(uStack_5e,CONCAT11(uStack_5f,local_60)));
      break;
    case 0x76:
      dbus_message_iter_recurse(param_1,&local_60);
      printf("variant ");
      FUN_000115c0(&local_60,param_2,iVar8);
      break;
    case 0x78:
      dbus_message_iter_get_basic(param_1,&local_60);
      printf("int64 %lld\n",CONCAT44(uStack_5c,CONCAT22(uStack_5e,CONCAT11(uStack_5f,local_60))));
      break;
    case 0x79:
      dbus_message_iter_get_basic(param_1,&local_60);
      printf("byte %d\n",(uint)local_60);
    }
    iVar1 = dbus_message_iter_next(param_1);
    if (iVar1 == 0) {
      return;
    }
  } while( true );
}
