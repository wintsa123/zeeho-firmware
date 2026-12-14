// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_000b1260、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006e5c4
// 地址：0x6e5c4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0006e5c4(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7,uint param_8)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  char local_55;
  char *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  char *local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 auStack_34 [20];

  uVar3 = 0;
  local_55 = '\0';
  sVar1 = strlen(param_2);
  local_4c = param_5;
  local_3c = param_6;
  local_48 = &local_55;
  local_38 = 1;
  local_44 = sVar1 + 1;
  local_54 = param_2;
  local_50 = param_3;
  local_40 = param_4;
  while( true ) {
    if (param_8 - uVar3 < 0x14) {
      iVar2 = FUN_000b1260(param_1,0x10,4,&local_54,&local_44,auStack_34);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      memcpy((void *)(param_7 + uVar3),auStack_34,param_8 - uVar3);
      return 0;
    }
    iVar2 = FUN_000b1260(param_1,0x10,4,&local_54,&local_44,param_7 + uVar3);
    if (iVar2 < 0) break;
    uVar3 = uVar3 + 0x14;
    local_55 = local_55 + '\x01';
    if (param_8 <= uVar3) {
      return 0;
    }
  }
  return 0xffffffff;
}
