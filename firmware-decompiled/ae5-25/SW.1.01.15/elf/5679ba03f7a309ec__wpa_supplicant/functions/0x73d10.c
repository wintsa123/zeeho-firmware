// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00079768、FUN_000204c8、FUN_00079714、FUN_00020f5e、FUN_00020f40，使用字符串 "WPS: Full PIN information revealed and negoti…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00073d10
// 地址：0x73d10
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00073d10(int *param_1)

{
  if (param_1[0x5f] == 0) {
    if (param_1[1] != 0) {
      FUN_00079768(*(undefined4 *)(*param_1 + 4),param_1 + 4);
    }
  }
  else {
    FUN_000204c8(2,"WPS: Full PIN information revealed and negotiation failed");
    if (param_1[1] != 0) {
      FUN_00079714(*(undefined4 *)(*param_1 + 4),param_1 + 4);
    }
  }
  FUN_00020f5e(param_1[0x36]);
  FUN_00020f40(param_1[0x37]);
  FUN_00020f40(param_1[0x38]);
  FUN_00020f40(param_1[0x4d]);
  FUN_000202fa(param_1[0x4e],param_1[0x4f]);
  FUN_000202fa(param_1[0x52],param_1[0x53]);
  FUN_000202fa(param_1[0x5d],param_1[0x5e]);
  FUN_00076518(param_1 + 0x80);
  FUN_000202fa(param_1[0xa7],0x80);
  FUN_000b1116(param_1[0xa8]);
  free(param_1);
  return;
}
