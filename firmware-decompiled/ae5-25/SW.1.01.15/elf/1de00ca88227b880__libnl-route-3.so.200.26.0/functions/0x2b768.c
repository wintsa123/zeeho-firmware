// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_ematch_data、nla_parse、nla_data、nla_len、FUN_0002b4c0，操作全局量 DAT_00070de8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002b768
// 地址：0x2b768
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_0002b768(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_28 [4];
  int local_24;
  int local_20;
  int local_1c;

  piVar1 = (int *)rtnl_ematch_data();
  iVar2 = nla_parse(auStack_28,3,param_2,param_3,&DAT_00070de8);
  if (-1 < iVar2) {
    if (local_24 == 0) {
      iVar2 = -0xe;
    }
    else {
      puVar3 = (ushort *)nla_data();
      uVar5 = 0;
      uVar4 = 0;
      if (local_20 != 0) {
        uVar4 = nla_data();
        uVar5 = nla_len(local_20);
      }
      iVar2 = FUN_0002b4c0(*puVar3 >> 0xc,*puVar3 & 0x7ff,(char)puVar3[1],uVar4,uVar5);
      if (iVar2 == 0) {
        iVar2 = -5;
      }
      else {
        *piVar1 = iVar2;
        uVar5 = 0;
        if (local_1c != 0) {
          uVar4 = nla_data();
          uVar5 = nla_len(local_1c);
        }
        iVar2 = FUN_0002b4c0(puVar3[2] >> 0xc,puVar3[2] & 0x7ff,(char)puVar3[3],uVar4,uVar5);
        if (iVar2 == 0) {
          rtnl_meta_value_put(*piVar1);
          iVar2 = -5;
        }
        else {
          piVar1[1] = iVar2;
          iVar2 = 0;
          *(undefined1 *)(piVar1 + 2) = *(undefined1 *)((int)puVar3 + 3);
        }
      }
    }
  }
  return iVar2;
}
