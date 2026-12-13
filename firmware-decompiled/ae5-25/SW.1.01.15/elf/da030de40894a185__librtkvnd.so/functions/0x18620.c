// 功能：功能未能确认；可见对 bw_debug 的调用。
// 名称：rtk_get_fw_project_id
// 地址：0x18620
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

char rtk_get_fw_project_id(char *param_1)

{
  char cVar1;
  uint uVar2;

  cVar1 = *param_1;
  do {
    uVar2 = (uint)(byte)param_1[-1];
    if (cVar1 == '\0') {
      if (uVar2 == 1) {
        cVar1 = param_1[-2];
        bw_debug(stdout,"bt_hw_parse_project_id: opcode %d, len %d, data %d",0,1,cVar1);
        return cVar1;
      }
      bw_debug(stdout,"bt_hw_parse_project_id: invalid len %d",uVar2);
    }
    param_1 = param_1 + (-2 - uVar2);
    cVar1 = *param_1;
  } while (cVar1 != -1);
  return '\0';
}
