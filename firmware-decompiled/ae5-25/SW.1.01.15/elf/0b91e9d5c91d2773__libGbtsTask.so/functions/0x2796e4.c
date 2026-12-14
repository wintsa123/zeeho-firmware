// 功能：实现 att_attr_read_uuid：查询、读取或获取所需数据；调用 write_uint16、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：att_attr_read_uuid
// 地址：0x2796e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_attr_read_uuid(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if ((((*(uint *)(param_2 + 8) & 0xffff0000) == 0) && (*(int *)(param_2 + 0xc) == 0x1000)) &&
     (*(int *)(param_2 + 0x10) == -0x7fffff80)) {
    uVar2 = *(uint *)(param_2 + 0x14);
    if (uVar2 == 0x5f9b34fb) {
      write_uint16(param_1,*(uint *)(param_2 + 8) & 0xffff);
      return;
    }
  }
  else {
    uVar2 = *(uint *)(param_2 + 0x14);
  }
  iVar3 = 0;
  while( true ) {
    write_uint16(param_1,uVar2 & 0xffff);
    write_uint16(param_1,*(undefined2 *)(param_2 + 0x16));
    if (iVar3 == -0xc) break;
    uVar2 = *(uint *)(param_2 + 0x10);
    param_2 = param_2 + -4;
    iVar3 = iVar3 + -4;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
