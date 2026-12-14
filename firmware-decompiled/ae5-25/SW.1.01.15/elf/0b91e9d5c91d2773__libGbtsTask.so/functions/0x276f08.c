// 功能：实现 FLOW_DataReadAck：查询、读取或获取所需数据；调用 FUN_00276838、FUN_00276888、timer_start、__stack_chk_fail，操作全局量 LAB_00276fda、DAT_00276949，根据条件分支处理，读写参数对象字段。
// 名称：FLOW_DataReadAck
// 地址：0x276f08
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FLOW_DataReadAck(undefined4 param_1,byte *param_2,int param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = __stack_chk_guard;
  if ((param_2[2] != 4) && (param_3 != 0 && (uint)param_2[0x4e] != (uint)param_2[0x55])) {
    uVar2 = (uint)param_2[0x55] + param_3 & 0x3f;
    param_2[0x55] = (byte)uVar2;
    if ((((uint)*param_2 == ((int)((param_2[0x48] + 0x40) - (uint)param_2[0x49]) % 0x40 & 0xffU)) ||
        (param_2[0x57] != 0)) ||
       ((*(int *)(param_2 + 0x1c) == 0 && (*(int *)(param_2 + 0x28) == 0)))) {
      if ((param_2[1] < 3) ||
         ((param_2[1] >> 2) + 1 < ((int)((uVar2 + 0x40) - (uint)param_2[0x56]) % 0x40 & 0xffU))) {
        FUN_00276838(param_2,3);
        if (param_2[0x59] == 0) {
          if (iVar1 == __stack_chk_guard) {
            FUN_00276888(param_1,param_2);
            return;
          }
          goto LAB_00276fda;
        }
      }
      else if (*(int *)(param_2 + 0x44) == 0) {
        timer_start(param_2 + 0x44,*(undefined4 *)(param_2 + 0x14),&DAT_00276949,0,param_1);
      }
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00276fda:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
