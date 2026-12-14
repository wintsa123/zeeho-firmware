// 功能：实现 rtw_get_wapi_ie：查询、读取或获取所需数据；调用 _rtw_memcmp、_rtw_memcpy，操作全局量 LAB_00024112，根据条件分支处理，包含循环遍历。
// 名称：rtw_get_wapi_ie
// 地址：0x240c2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

short rtw_get_wapi_ie(int param_1,uint param_2,int param_3,short *param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_30;
  undefined4 local_2c [2];

  local_2c[0] = 0x1721400;
  local_30 = 0x2721400;
  if (param_4 != (short *)0x0) {
    *param_4 = 0;
  }
  if (param_2 == 0 || param_1 == 0) {
    sVar1 = 0;
  }
  else {
    if (0xc < param_2) {
      uVar3 = 0xc;
      do {
        if (*(char *)(param_1 + uVar3) == 'D') {
          iVar4 = uVar3 + 6 + param_1;
          iVar2 = _rtw_memcmp(iVar4,local_2c,4);
          if ((iVar2 != 1) && (iVar2 = _rtw_memcmp(iVar4,&local_30,4), iVar2 != 1))
          goto LAB_00024112;
          if (param_3 != 0) {
            _rtw_memcpy(param_3,param_1 + uVar3,*(byte *)(param_1 + uVar3 + 1) + 2);
          }
          if (param_4 != (short *)0x0) {
            *param_4 = *(byte *)(param_1 + uVar3 + 1) + 2;
          }
          uVar3 = uVar3 + 2 + (uint)*(byte *)(param_1 + uVar3 + 1);
        }
        else {
LAB_00024112:
          uVar3 = uVar3 + 2 + (uint)*(byte *)(param_1 + uVar3 + 1);
        }
      } while (uVar3 < param_2);
    }
    sVar1 = 0;
    if (param_4 != (short *)0x0) {
      sVar1 = *param_4;
    }
  }
  return sVar1;
}
