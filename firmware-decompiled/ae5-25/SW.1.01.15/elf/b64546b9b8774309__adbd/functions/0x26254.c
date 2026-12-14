// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002724c、FUN_00020326，使用字符串 "tasn_dec.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026254
// 地址：0x26254
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00026254(int *param_1,int *param_2,undefined1 *param_3,byte *param_4,byte *param_5,int *param_6,
            int param_7,int param_8,int param_9,char param_10,char *param_11)

{
  undefined4 uVar1;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;

  local_28 = *param_6;
  local_18 = local_28;
  if ((param_11 == (char *)0x0) || (*param_11 == '\0')) {
    local_14 = FUN_0002724c(&local_28,&local_24,&local_1c,&local_20,param_7);
    if (param_11 != (char *)0x0) {
      *(uint *)(param_11 + 4) = local_14;
      *(int *)(param_11 + 8) = local_24;
      *(int *)(param_11 + 0x10) = local_20;
      *(int *)(param_11 + 0xc) = local_1c;
      *(int *)(param_11 + 0x14) = local_28 - local_18;
      *param_11 = '\x01';
      if (((local_14 & 0x81) == 0) && (param_7 < local_24 + *(int *)(param_11 + 0x14))) {
        FUN_00020326(0xd,0x68,0x9b,"tasn_dec.c",0x510);
        if (param_11 != (char *)0x0) {
          *param_11 = '\0';
        }
        return 0;
      }
    }
  }
  else {
    local_14 = *(uint *)(param_11 + 4);
    local_24 = *(int *)(param_11 + 8);
    local_20 = *(int *)(param_11 + 0x10);
    local_1c = *(int *)(param_11 + 0xc);
    local_28 = local_28 + *(int *)(param_11 + 0x14);
  }
  if ((local_14 & 0x80) == 0) {
    if (-1 < param_8) {
      if ((param_8 != local_1c) || (param_9 != local_20)) {
        if (param_10 != '\0') {
          return 0xffffffff;
        }
        if (param_11 != (char *)0x0) {
          *param_11 = '\0';
        }
        FUN_00020326(0xd,0x68,0xa8,"tasn_dec.c",0x527);
        return 0;
      }
      if (param_11 != (char *)0x0) {
        *param_11 = '\0';
      }
    }
    if ((local_14 & 1) != 0) {
      local_24 = param_7 - (local_28 - local_18);
    }
    if (param_4 != (byte *)0x0) {
      *param_4 = (byte)local_14 & 1;
    }
    if (param_5 != (byte *)0x0) {
      *param_5 = (byte)local_14 & 0x20;
    }
    if (param_1 != (int *)0x0) {
      *param_1 = local_24;
    }
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = (char)local_20;
    }
    if (param_2 != (int *)0x0) {
      *param_2 = local_1c;
    }
    *param_6 = local_28;
    uVar1 = 1;
  }
  else {
    FUN_00020326(0xd,0x68,0x66,"tasn_dec.c",0x51a);
    if (param_11 != (char *)0x0) {
      *param_11 = '\0';
    }
    uVar1 = 0;
  }
  return uVar1;
}
