// 功能：实现 rtw_ies_update_ie：设置、写入或发送数据；调用 rtw_get_ie、_rtw_malloc、_rtw_memcpy、_rtw_mfree，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_ies_update_ie
// 地址：0x23782
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_ies_update_ie(int param_1,uint *param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                     byte param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  uint local_24 [2];

  uVar5 = (uint)param_6;
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    uVar3 = *param_2;
    bVar7 = uVar3 == 0;
    iVar1 = param_1;
    if (bVar7 || (param_3 > uVar3 || uVar3 == param_3)) {
      iVar1 = 0;
    }
    if ((bVar7 || param_3 <= uVar3) && (!bVar7 && uVar3 != param_3)) {
      iVar2 = rtw_get_ie(param_1 + param_3,param_4,local_24,uVar3 - param_3);
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = 0;
        if (local_24[0] != 0) {
          if (local_24[0] == uVar5) {
            iVar4 = 0;
            iVar1 = 0;
          }
          else {
            iVar6 = iVar2 + local_24[0] + 2;
            iVar4 = (uVar3 - param_3) - (iVar6 - (param_1 + param_3));
            iVar1 = _rtw_malloc(iVar4);
            if (iVar1 == 0) {
              return 0;
            }
            _rtw_memcpy(iVar1,iVar6,iVar4);
          }
          _rtw_memcpy(iVar2 + 2,param_5,uVar5);
          *(byte *)(iVar2 + 1) = param_6;
          if (uVar5 == local_24[0]) {
            iVar1 = 1;
          }
          else {
            _rtw_memcpy(uVar5 + 2 + iVar2,iVar1,iVar4);
            _rtw_mfree(iVar1,iVar4);
            *param_2 = (uVar5 - local_24[0]) + *param_2;
            iVar1 = 1;
          }
        }
      }
    }
  }
  return iVar1;
}
