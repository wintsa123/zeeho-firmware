// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_00096aae、FUN_000202fa、free、FUN_00095fec，使用字符串 "EAP: EAP entering state INITIALIZE"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00096ac2
// 地址：0x96ac2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00096ac2(int *param_1,int param_2)

{
  if ((param_2 == 0) || (*param_1 != 1)) {
    *(undefined1 *)(param_1 + 0x28) = 1;
    FUN_000204c8(2,"EAP: EAP entering state INITIALIZE");
  }
  *param_1 = 1;
  if ((((char)param_1[6] != '\0') && (*(int *)(param_1[0x39] + 0x10) == 0)) && (param_1[0x2c] != 0))
  {
    FUN_00096aae(param_1);
  }
  param_1[0x1b] = -1;
  *(undefined1 *)(param_1 + 0x62) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  FUN_000202fa(param_1[0xc],param_1[0xd]);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  free((void *)param_1[0xe]);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  if ((param_1[0x27] != 0) && (param_1[0x2b] != 0)) {
    (**(code **)(param_1[0x27] + 0x14))(param_1);
    param_1[0x2b] = 0;
  }
  param_1[0x27] = 0;
  param_1[0x37] = 0;
  if (*(char *)(param_1[0x39] + 0xc) != '\0') {
    param_1[0x1a] = 0;
    FUN_00095fec(param_1,param_1[3]);
    if ((char)param_1[0x20] != '\0') {
      param_1[0x1b] = param_1[0x21];
    }
  }
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  FUN_00020a34(*(undefined4 *)(param_1[0x39] + 4),3,
               "CTRL-EVENT-EAP-STARTED %02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined1 *)((int)param_1 + 0x181),*(undefined1 *)((int)param_1 + 0x182),
               *(undefined1 *)((int)param_1 + 0x183),(char)param_1[0x61],
               *(undefined1 *)((int)param_1 + 0x185),*(undefined1 *)((int)param_1 + 0x186));
  return;
}
