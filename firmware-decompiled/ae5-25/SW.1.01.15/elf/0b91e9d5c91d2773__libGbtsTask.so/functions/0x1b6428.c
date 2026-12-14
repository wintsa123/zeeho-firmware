// 功能：实现 is_aa_or_cp_uuid：检查条件或比较数据并返回判断结果；调用 memcmp、__stack_chk_fail，使用字符串 "ER_PASSKEY_REQUEST_NEG_RSP_TDes"，并访问全局量 LAB_001b64dc，根据条件分支处理。
// 名称：is_aa_or_cp_uuid
// 地址：0x1b6428
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void is_aa_or_cp_uuid(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  char *pcStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_24;

  local_24 = __stack_chk_guard;
  if (6 < param_2) {
    if (*(char *)(param_1 + 4) != '\x11' || param_2 < 0x17) {
      uVar2 = 0;
      goto LAB_001b64dc;
    }
    local_54 = 0x7ae14d;
    uStack_50 = 0xe611cb52;
    pcStack_4c = "ER_PASSKEY_REQUEST_NEG_RSP_TDes";
    uStack_48 = 0x669a0c20;
    local_44 = 0;
    uStack_40 = 0xdefacade;
    uStack_3c = 0xafdecade;
    uStack_38 = 0xffcacade;
    local_34 = 0;
    uStack_30 = 0xdefacade;
    uStack_2c = 0xafdecade;
    uStack_28 = 0xfecacade;
    local_64 = *(undefined4 *)(param_1 + 6);
    uStack_60 = *(undefined4 *)(param_1 + 10);
    uStack_5c = *(undefined4 *)(param_1 + 0xe);
    uStack_58 = *(undefined4 *)(param_1 + 0x12);
    iVar1 = memcmp(&local_64,&local_54,0x10);
    if (((iVar1 == 0) || (iVar1 = memcmp(&local_64,&local_44,0x10), iVar1 == 0)) ||
       (iVar1 = memcmp(&local_64,&local_34,0x10), iVar1 == 0)) {
      uVar2 = 1;
      goto LAB_001b64dc;
    }
  }
  uVar2 = 0;
LAB_001b64dc:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
