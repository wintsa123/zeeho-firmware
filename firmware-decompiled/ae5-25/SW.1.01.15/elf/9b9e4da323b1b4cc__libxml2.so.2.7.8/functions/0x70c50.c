// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 xmlBufferWriteChar、xmlBufferWriteCHAR、snprintf、fputs，使用字符串 "empty"，并访问全局量 LAB_00070c94，按多分支选择处理路径。
// 名称：FUN_00070c50
// 地址：0x70c50
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00070c50(undefined4 param_1,undefined1 *param_2,int param_3)

{
  char *param0;
  undefined *puVar1;
  int param4;
  char *__format;
  int param3;
  undefined2 local_40 [19];
  undefined1 local_19;

  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  if (param_3 != 0) {
    xmlBufferWriteChar(param_1,"(");
  }
  switch(*param_2) {
  case 0:
    param0 = "empty";
    break;
  case 1:
    param0 = "forbidden";
    break;
  case 2:
    xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 0x14));
    goto LAB_00070c94;
  case 3:
    FUN_00070c50(param_1,*(byte **)(param_2 + 0xc),**(byte **)(param_2 + 0xc) - 3 < 2);
    puVar1 = &DAT_000a9f7d;
    goto LAB_00070cbc;
  case 4:
    FUN_00070c50(param_1,*(byte **)(param_2 + 0xc),**(byte **)(param_2 + 0xc) - 3 < 2);
    puVar1 = &DAT_000a9f81;
LAB_00070cbc:
    xmlBufferWriteChar(param_1,puVar1);
    FUN_00070c50(param_1,*(byte **)(param_2 + 0x14),**(byte **)(param_2 + 0x14) - 3 < 2);
    goto LAB_00070c94;
  case 5:
    FUN_00070c50(param_1,*(byte **)(param_2 + 0xc),**(byte **)(param_2 + 0xc) - 3 < 2);
    param3 = *(int *)(param_2 + 0x14);
    param4 = *(int *)(param_2 + 0x18);
    param0 = (char *)local_40;
    if (param3 == 0) {
      if (param4 == 1) {
        local_40[0] = 0x3f;
      }
      else {
        if (param4 != -1) goto LAB_00070d38;
        local_40[0] = 0x2a;
      }
    }
    else if ((param3 == 1) && (param4 == -1)) {
      local_40[0] = 0x2b;
    }
    else {
LAB_00070d38:
      if (param3 == param4) {
        __format = "{%d}";
      }
      else {
        if (-1 < param4) {
          snprintf(param0,0x27,"{%d,%d}",param3,param4);
          goto LAB_00070d1a;
        }
        __format = "{%d,inf}";
      }
      snprintf(param0,0x27,__format);
    }
LAB_00070d1a:
    local_19 = 0;
    break;
  default:
    fputs("Error in tree\n",stderr);
    goto LAB_00070c94;
  }
  xmlBufferWriteChar(param_1,param0);
LAB_00070c94:
  if (param_3 != 0) {
    xmlBufferWriteChar(param_1,")");
  }
  return;
}
