// 功能：实现 rtw_get_wps_attr：查询、读取或获取所需数据；调用 _rtw_memcmp、_rtw_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_get_wps_attr
// 地址：0x24504
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

char * rtw_get_wps_attr(char *param_1,uint param_2,uint param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 local_24;

  local_24 = 0x4f25000;
  if (param_5 != (uint *)0x0) {
    *param_5 = 0;
  }
  if (((*param_1 == -0x23) && (iVar1 = _rtw_memcmp(param_1 + 2,&local_24), iVar1 == 1)) &&
     (pcVar3 = param_1 + 6, 6 < param_2)) {
    do {
      uVar2 = CONCAT11(pcVar3[2],pcVar3[3]) + 4 & 0xffff;
      if (CONCAT11(*pcVar3,pcVar3[1]) == param_3) {
        if (param_4 != 0) {
          _rtw_memcpy(param_4,pcVar3,uVar2);
        }
        if (param_5 == (uint *)0x0) {
          return pcVar3;
        }
        *param_5 = uVar2;
        return pcVar3;
      }
      pcVar3 = pcVar3 + uVar2;
    } while ((uint)((int)pcVar3 - (int)param_1) < param_2);
  }
  return (char *)0x0;
}
