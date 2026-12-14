// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、__ctype_b_loc、strchr、strlen，使用字符串 "conf_mod.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00086c64
// 地址：0x86c64
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00086c64(byte *param_1,int param_2,int param_3,code *param_4,undefined4 param_5)

{
  ushort **ppuVar1;
  byte *pbVar2;
  size_t sVar3;
  int iVar4;
  byte *local_14;
  byte *local_10;
  int local_c;

  if (param_1 == (byte *)0x0) {
    FUN_00020326(0xe,0x77,0x73,"conf_mod.c",0x24c);
    iVar4 = 0;
  }
  else {
    local_10 = param_1;
    while( true ) {
      if (param_3 != 0) {
        while ((*local_10 != 0 && (ppuVar1 = __ctype_b_loc(), ((*ppuVar1)[*local_10] & 0x2000) != 0)
               )) {
          local_10 = local_10 + 1;
        }
      }
      pbVar2 = (byte *)strchr((char *)local_10,param_2);
      if ((pbVar2 == local_10) || (*local_10 == 0)) {
        local_c = (*param_4)(0,0,param_5);
      }
      else {
        if (pbVar2 == (byte *)0x0) {
          sVar3 = strlen((char *)local_10);
          local_14 = local_10 + (sVar3 - 1);
        }
        else {
          local_14 = pbVar2 + -1;
        }
        if (param_3 != 0) {
          while (ppuVar1 = __ctype_b_loc(), ((*ppuVar1)[*local_14] & 0x2000) != 0) {
            local_14 = local_14 + -1;
          }
        }
        local_c = (*param_4)(local_10,local_14 + (1 - (int)local_10),param_5);
      }
      if (local_c < 1) {
        return local_c;
      }
      if (pbVar2 == (byte *)0x0) break;
      local_10 = pbVar2 + 1;
    }
    iVar4 = 1;
  }
  return iVar4;
}
