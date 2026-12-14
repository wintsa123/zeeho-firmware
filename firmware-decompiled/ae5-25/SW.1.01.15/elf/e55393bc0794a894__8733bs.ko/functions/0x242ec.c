// 功能：实现 rtw_get_sec_ie：查询、读取或获取所需数据；调用 _rtw_memcmp、_rtw_memcpy，操作全局量 LAB_00024324，根据条件分支处理，包含循环遍历。
// 名称：rtw_get_sec_ie
// 地址：0x242ec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_get_sec_ie(int param_1,uint param_2,int param_3,ushort *param_4,int param_5,ushort *param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_2c [2];

  local_2c[0] = 0x1f25000;
  if (0xc < param_2) {
    uVar2 = 0xc;
    do {
      iVar3 = param_1 + uVar2;
      if (*(char *)(param_1 + uVar2) == -0x23) {
        iVar1 = _rtw_memcmp(param_1 + uVar2 + 2,local_2c,4);
        if (iVar1 != 1) goto LAB_00024324;
        if (param_5 != 0) {
          _rtw_memcpy(param_5,iVar3,*(byte *)(iVar3 + 1) + 2);
        }
        *param_6 = *(byte *)(param_1 + uVar2 + 1) + 2;
        uVar2 = (uint)*(byte *)(param_1 + uVar2 + 1) + uVar2 + 2;
      }
      else if (*(char *)(param_1 + uVar2) == '0') {
        if (param_3 != 0) {
          _rtw_memcpy(param_3,iVar3,*(byte *)(param_1 + uVar2 + 1) + 2);
        }
        *param_4 = *(byte *)(param_1 + uVar2 + 1) + 2;
        uVar2 = uVar2 + 2 + (uint)*(byte *)(param_1 + uVar2 + 1);
      }
      else {
LAB_00024324:
        uVar2 = uVar2 + 2 + (uint)*(byte *)(param_1 + uVar2 + 1);
      }
    } while (uVar2 < param_2);
  }
  return (uint)*param_4 + (uint)*param_6;
}
