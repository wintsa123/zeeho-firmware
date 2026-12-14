// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0003dbde、FUN_0003fa24，使用字符串 "%02x%s"，并访问全局量 DAT_000cb538，根据条件分支处理。
// 名称：FUN_000921ca
// 地址：0x921ca
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_000921ca(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,size_t param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined1 local_8c;
  undefined1 auStack_8b [127];
  uint local_c;

  if (param_3 == 0) {
    uVar2 = 1;
  }
  else {
    if (param_5 != 0) {
      if (0x80 < (int)param_5) {
        param_5 = 0x80;
      }
      memset(&local_8c,0x20,param_5);
      iVar1 = FUN_0003dbde(param_1,&local_8c,param_5);
      if (iVar1 < 1) {
        return 0;
      }
    }
    iVar1 = FUN_0003fa24(param_1,&DAT_000cb538,param_2);
    if (iVar1 < 1) {
      uVar2 = 0;
    }
    else {
      for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
        if (local_c % 0xf == 0) {
          local_8c = 10;
          memset(auStack_8b,0x20,param_5 + 4);
          iVar1 = FUN_0003dbde(param_1,&local_8c,param_5 + 5);
          if (iVar1 < 1) {
            return 0;
          }
        }
        if (param_4 == local_c + 1) {
          puVar3 = &DAT_000cb53c;
        }
        else {
          puVar3 = &DAT_000cb540;
        }
        iVar1 = FUN_0003fa24(param_1,"%02x%s",*(undefined1 *)(local_c + param_3),puVar3);
        if (iVar1 < 1) {
          return 0;
        }
      }
      iVar1 = FUN_0003dbde(param_1,&DAT_000cb4d4,1);
      if (iVar1 < 1) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}
