// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000112b2、FUN_000113a4、printf、FUN_0001129c，使用字符串 "%s ERROR: Error: Invalid byte %02x after esc …"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00011508
// 地址：0x11508
// 组件：chipcheck
// 反编译器：Ghidra 12.2

void FUN_00011508(int param_1,byte param_2)

{
  byte *pbVar1;
  undefined1 *puVar2;

  if (*(int *)(param_1 + 0x10) == 0) {
    if (param_2 == 0xdb) {
      *(undefined4 *)(param_1 + 0x10) = 1;
    }
    else {
      pbVar1 = (byte *)FUN_000112b2(*(undefined4 *)(param_1 + 0x18),1);
      *pbVar1 = param_2;
      if (((**(byte **)(*(int *)(param_1 + 0x18) + 8) & 0x40) != 0) &&
         (*(int *)(param_1 + 0xc) != 4)) {
        FUN_000113a4(param_1 + 6,param_2);
      }
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    }
  }
  else if (*(int *)(param_1 + 0x10) == 1) {
    switch(param_2) {
    case 0xdc:
      puVar2 = (undefined1 *)FUN_000112b2(*(undefined4 *)(param_1 + 0x18),1);
      *puVar2 = 0xc0;
      if (((**(byte **)(*(int *)(param_1 + 0x18) + 8) & 0x40) != 0) &&
         (*(int *)(param_1 + 0xc) != 4)) {
        FUN_000113a4(param_1 + 6,0xc0);
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
      break;
    case 0xdd:
      puVar2 = (undefined1 *)FUN_000112b2(*(undefined4 *)(param_1 + 0x18),1);
      *puVar2 = 0xdb;
      if (((**(byte **)(*(int *)(param_1 + 0x18) + 8) & 0x40) != 0) &&
         (*(int *)(param_1 + 0xc) != 4)) {
        FUN_000113a4(param_1 + 6,0xdb);
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
      break;
    case 0xde:
      puVar2 = (undefined1 *)FUN_000112b2(*(undefined4 *)(param_1 + 0x18),1);
      *puVar2 = 0x11;
      if (((**(byte **)(*(int *)(param_1 + 0x18) + 8) & 0x40) != 0) &&
         (*(int *)(param_1 + 0xc) != 4)) {
        FUN_000113a4(param_1 + 6,0x11);
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
      break;
    case 0xdf:
      puVar2 = (undefined1 *)FUN_000112b2(*(undefined4 *)(param_1 + 0x18),1);
      *puVar2 = 0x13;
      if (((**(byte **)(*(int *)(param_1 + 0x18) + 8) & 0x40) != 0) &&
         (*(int *)(param_1 + 0xc) != 4)) {
        FUN_000113a4(param_1 + 6,0x13);
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
      break;
    default:
      printf("%s ERROR: Error: Invalid byte %02x after esc byte\n","Feasycom",(uint)param_2);
      FUN_0001129c(*(undefined4 *)(param_1 + 0x18));
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
    }
  }
  return;
}
