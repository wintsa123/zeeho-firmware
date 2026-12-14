// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_is_nested、nla_len、nla_get_u8、nla_parse_nested、nla_get_u16，操作全局量 DAT_00071220，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00030660
// 地址：0x30660
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00030660(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_a4 [4];
  int local_a0;
  int local_9c;
  int local_98;

  iVar3 = nla_is_nested(param_2);
  if (iVar3 == 0) {
    iVar3 = nla_len(param_2);
    if (iVar3 < 1) {
      iVar3 = -8;
    }
    else {
      uVar1 = nla_get_u8(param_2);
      *(uint *)(param_3 + 0x14) = *(uint *)(param_3 + 0x14) | 1;
      *param_3 = uVar1;
      iVar3 = 0;
    }
  }
  else {
    iVar3 = nla_parse_nested(auStack_a4,0x22,param_2,&DAT_00071220);
    if (-1 < iVar3) {
      param_3[1] = param_3[1] | 1;
      if (local_a0 != 0) {
        uVar1 = nla_get_u8();
        *(uint *)(param_3 + 0x14) = *(uint *)(param_3 + 0x14) | 1;
        *param_3 = uVar1;
      }
      if (local_9c != 0) {
        uVar2 = nla_get_u16();
        *(uint *)(param_3 + 0x14) = *(uint *)(param_3 + 0x14) | 2;
        *(undefined2 *)(param_3 + 4) = uVar2;
      }
      if (local_98 != 0) {
        uVar4 = nla_get_u32();
        *(uint *)(param_3 + 0x14) = *(uint *)(param_3 + 0x14) | 4;
        *(undefined4 *)(param_3 + 8) = uVar4;
      }
      FUN_0003063c(param_1,auStack_a4,4,1);
      FUN_0003063c(param_1,auStack_a4,5,2);
      FUN_0003063c(param_1,auStack_a4,6,4);
      FUN_0003063c(param_1,auStack_a4,7,8);
      FUN_0003063c(param_1,auStack_a4,9,0x10);
      FUN_0003063c(param_1,auStack_a4,8,0x20);
      FUN_0003063c(param_1,auStack_a4,0xb,0x40);
      return 0;
    }
  }
  return iVar3;
}
