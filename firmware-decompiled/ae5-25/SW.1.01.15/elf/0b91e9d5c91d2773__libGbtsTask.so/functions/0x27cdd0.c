// 功能：实现 att_write_req：设置、写入或发送数据；调用 FUN_0027c92c、att_conn_find、tbdaddr_copy、dm_acl_find_physical_transport_by_flags、dm_acl_find_by_tbdaddr_acl_type，操作全局量 LAB_0027ce64、LAB_0027ce08，根据条件分支处理，读写参数对象字段。
// 名称：att_write_req
// 地址：0x27cdd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_write_req(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_28 [12];
  int local_1c;

  uVar1 = *(ushort *)(param_2 + 8);
  uVar7 = (uint)uVar1;
  uVar4 = uVar7 & 0x80;
  local_1c = __stack_chk_guard;
  if ((uVar1 & 0x80) == 0) {
    uVar6 = uVar7 & 0x40;
    if ((uVar1 & 0x40) != 0) {
LAB_0027ce64:
      uVar5 = (uint)*(ushort *)(param_2 + 4);
      uVar6 = uVar7 & 0xc0;
      goto LAB_0027ce08;
    }
    uVar5 = (uint)*(ushort *)(param_2 + 4);
LAB_0027ce2a:
    uVar4 = FUN_0027c92c(param_1,uVar6 | 0x12,uVar5,*(undefined2 *)(param_2 + 6),0,
                         *(undefined2 *)(param_2 + 10),*(undefined4 *)(param_2 + 0xc));
    if (uVar4 == 5) goto LAB_0027ce12;
    uVar7 = (uVar6 & 0x7f) >> 6;
    if (uVar4 != 0) {
      uVar7 = 1;
    }
    if (uVar7 == 0) goto LAB_0027ce12;
    uVar5 = (uint)*(ushort *)(param_2 + 4);
  }
  else {
    if (*(short *)(param_2 + 4) == 0) {
      uVar5 = uVar7 & 0x40;
      uVar6 = 0xc0;
      if ((uVar1 & 0x40) == 0) goto LAB_0027ce2a;
      uVar6 = uVar7 & 0xc0;
      uVar5 = 0;
      uVar4 = 0;
    }
    else {
      iVar2 = att_conn_find();
      uVar4 = 0xff7b;
      if (iVar2 != 0) {
        tbdaddr_copy(auStack_28,iVar2 + 0x34);
        uVar3 = dm_acl_find_physical_transport_by_flags(*(undefined2 *)(iVar2 + 6));
        iVar2 = dm_acl_find_by_tbdaddr_acl_type(auStack_28,uVar3);
        uVar4 = 0xff73;
        if ((iVar2 != 0) && (uVar4 = 0xff80, *(char *)(iVar2 + 0x4c) == '\0')) {
          uVar4 = 0;
        }
      }
      uVar1 = *(ushort *)(param_2 + 8);
      uVar7 = (uint)uVar1;
      if ((uVar1 & 0x40) != 0) goto LAB_0027ce64;
      uVar6 = uVar7 & 0x80;
      uVar5 = (uint)*(ushort *)(param_2 + 4);
      if ((uVar1 & 0x80) != 0) {
        uVar6 = 0xc0;
      }
    }
LAB_0027ce08:
    if (uVar4 == 0) goto LAB_0027ce2a;
  }
  att_write_cfm(*(undefined2 *)(param_2 + 2),uVar5,uVar4);
LAB_0027ce12:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
