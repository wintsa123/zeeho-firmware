// 功能：在哈希表状态中为键值对创建/定位条目：校验状态，按传入的键值、哈希和探测信息在槽区寻找空槽或已有匹配项，写入键/值/哈希字段，必要时处理已有条目的替换并返回槽指针，最后断言返回值位于槽区内。
// 名称：FUN_00566954
// 地址：0x566954
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00566954(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,uint param_7)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *local_1c;
  undefined4 local_8;
  undefined4 uStack_4;

  cVar1 = hash_table_state_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("hash_table_state_is_valid(state)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x1aa);
  }
  if (param_6 == 0 && param_5 == 0) {
    cVar1 = hash_table_state_is_valid(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("hash_table_state_is_valid(state)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                       ,0x1ad);
    }
    local_1c = (undefined4 *)0x0;
  }
  else {
    local_1c = (undefined4 *)0x0;
    local_8 = param_3;
    uStack_4 = param_4;
    while (!(param_6 == 0 && param_5 == 0)) {
      uVar5 = *(uint *)(param_1 + 0x20) & param_5 + param_7;
      puVar6 = (undefined4 *)((uVar5 + 3) * 0x10 + param_1);
      uVar5 = *(uint *)(param_1 + 0x20) & uVar5 - puVar6[2];
      if ((puVar6[3] == 0 && puVar6[2] == 0) || (uVar5 < param_7)) {
        if (local_1c == (undefined4 *)0x0) {
          local_1c = puVar6;
        }
        uVar2 = *puVar6;
        uVar3 = puVar6[1];
        iVar4 = puVar6[2];
        iVar7 = puVar6[3];
        *puVar6 = local_8;
        puVar6[1] = uStack_4;
        puVar6[2] = param_5;
        puVar6[3] = param_6;
        param_7 = uVar5 + 1;
        param_5 = iVar4;
        param_6 = iVar7;
        local_8 = uVar2;
        uStack_4 = uVar3;
      }
      else {
        param_7 = param_7 + 1;
      }
    }
    cVar1 = hash_table_state_is_valid(param_1);
    if (((cVar1 != '\x01') || (local_1c < (undefined4 *)(param_1 + 0x30))) ||
       ((undefined4 *)((*(int *)(param_1 + 0x14) + 3) * 0x10 + param_1) <= local_1c)) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("hash_table_state_is_valid(state) && rval >= &state->slots[0] && rval < &state->slots[state->size]"
                       ,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                       ,0x1d8);
    }
  }
  return local_1c;
}
