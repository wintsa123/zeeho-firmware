// 功能：实现 get_pkt：查询、读取或获取所需数据；调用 read_uint8、att_dm_sm_data_sign_req、__stack_chk_fail，操作全局量 LAB_00278ba8、LAB_00278b9c，根据条件分支处理，读写参数对象字段。
// 名称：get_pkt
// 地址：0x278b28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void get_pkt(undefined1 *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;

  iVar2 = __stack_chk_guard;
  if (*(short *)(param_2 + 0x24) != 0) {
    *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_2 + 0x1c);
    uVar3 = read_uint8((undefined4 *)(param_2 + 0x20));
    uVar6 = uVar3 & 0x3f;
    *param_1 = (char)uVar6;
    if (uVar6 < 0x1f) {
      iVar5 = uVar6 * 8;
      puVar7 = att_handlers + iVar5;
      if ((*(int *)(att_handlers + iVar5 + 4) != 0) &&
         ((-1 < (int)(uVar3 << 0x19) || (att_handlers[iVar5 + 2] != '\0')))) {
        if ((char)uVar3 < '\0') {
          if (uVar3 != 0xd2) goto LAB_00278ba8;
          iVar4 = 0xc;
          *(ushort *)(param_2 + 0x10) = *(ushort *)(param_2 + 0x10) ^ 0x40;
        }
        else {
          iVar4 = 0;
        }
        uVar1 = *(ushort *)(param_2 + 0x24);
        if (((uint)(byte)att_handlers[uVar6 * 8] + iVar4 <= (uint)uVar1) &&
           (((byte)att_handlers[iVar5 + 1] == 0 ||
            (iVar4 + (uint)uVar1 <= (uint)(byte)att_handlers[iVar5 + 1])))) {
          if ((char)uVar3 < '\0') {
            if ((int)((uint)*(ushort *)(param_2 + 0x10) << 0x19) < 0) {
              att_dm_sm_data_sign_req(param_2,1,uVar1 - 0xc,*(undefined4 *)(param_2 + 0x1c));
            }
            else {
              *(ushort *)(param_2 + 0x24) = uVar1 - 0xc;
            }
          }
          goto LAB_00278b9c;
        }
      }
    }
  }
LAB_00278ba8:
  puVar7 = (undefined1 *)0x0;
LAB_00278b9c:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar7);
  }
  return;
}
