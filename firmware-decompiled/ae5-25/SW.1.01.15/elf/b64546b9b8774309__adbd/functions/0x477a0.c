// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000827bc、FUN_000828ac、FUN_0004584c、FUN_0003fb2a、strcat，使用字符串 "othername"，并访问全局量 DAT_000c1448，按多分支选择处理路径。
// 名称：FUN_000477a0
// 地址：0x477a0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000477a0(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  size_t sVar1;
  undefined4 local_12c;
  undefined4 *local_128;
  undefined4 local_124;
  char acStack_120 [8];
  char local_118 [256];
  int local_18;
  undefined1 *local_14;

  local_12c = param_3;
  local_128 = param_2;
  local_124 = param_1;
  switch(*param_2) {
  case 0:
    FUN_000827bc("othername","<unsupported>",&local_12c);
    break;
  case 1:
    FUN_000828ac("email",*(undefined4 *)(param_2[1] + 8),&local_12c);
    break;
  case 2:
    FUN_000828ac(&DAT_000c1448,*(undefined4 *)(param_2[1] + 8),&local_12c);
    break;
  case 3:
    FUN_000827bc("X400Name","<unsupported>",&local_12c);
    break;
  case 4:
    FUN_0004584c(param_2[1],local_118,0x100);
    FUN_000827bc("DirName",local_118,&local_12c);
    break;
  case 5:
    FUN_000827bc("EdiPartyName","<unsupported>",&local_12c);
    break;
  case 6:
    FUN_000828ac(&DAT_000c144c,*(undefined4 *)(param_2[1] + 8),&local_12c);
    break;
  case 7:
    local_14 = *(undefined1 **)(param_2[1] + 8);
    if (*(int *)param_2[1] == 4) {
      FUN_0003fb2a(local_118,0x100,"%d.%d.%d.%d",*local_14,local_14[1],local_14[2],local_14[3]);
    }
    else {
      if (*(int *)param_2[1] != 0x10) {
        FUN_000827bc("IP Address","<invalid>",&local_12c);
        return local_12c;
      }
      local_118[0] = '\0';
      for (local_18 = 0; local_18 < 8; local_18 = local_18 + 1) {
        FUN_0003fb2a(acStack_120,5,&DAT_000c1464,CONCAT11(*local_14,local_14[1]));
        local_14 = local_14 + 2;
        strcat(local_118,acStack_120);
        if (local_18 != 7) {
          sVar1 = strlen(local_118);
          (local_118 + sVar1)[0] = ':';
          (local_118 + sVar1)[1] = '\0';
        }
      }
    }
    FUN_000827bc("IP Address",local_118,&local_12c);
    break;
  case 8:
    FUN_000227e2(local_118,0x100,param_2[1]);
    FUN_000827bc("Registered ID",local_118,&local_12c);
  }
  return local_12c;
}
