// 功能：实现 phydm_fw_trace_handler_code：输出日志或调试信息；调用 printk、length，使用字符串 "%s%sRTW: [PHYDM] [FW Msg] Invalid cmd length …"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_fw_trace_handler_code
// 地址：0xd0290
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_fw_trace_handler_code(int param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;

  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar7 = *(undefined2 *)(param_2 + 2);
  uVar6 = *(undefined2 *)(param_2 + 4);
  uVar5 = *(undefined2 *)(param_2 + 6);
  uVar4 = *(undefined2 *)(param_2 + 8);
  uVar3 = *(undefined2 *)(param_2 + 10);
  if (0xc < param_3) {
    if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [PHYDM] [FW Msg] Invalid cmd length (( %d )) >12\n",&_LC0,&_LC0,param_3);
  }
  if (((*(uint *)(param_1 + 0x28) & 0x400000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [FW][general][%d, %d, %d] = {%d, %d, %d, %d}\n",&_LC0,&_LC0,uVar1,uVar2
           ,uVar7,uVar6,uVar5,uVar4,uVar3);
  }
  return;
}
