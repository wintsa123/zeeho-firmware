// 功能：实现 WMM_param_handler：处理相关业务逻辑；调用 _rtw_memcmp、_rtw_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WMM_param_handler
// 地址：0x3ef5c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 WMM_param_handler(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x564) == 0) {
    uVar1 = 0;
    *(undefined1 *)(param_1 + 0xb11) = 0;
  }
  else {
    iVar2 = _rtw_memcmp(param_1 + 0xb3e,param_2 + 8,0x12);
    if (iVar2 == 0) {
      _rtw_memcpy(param_1 + 0xb3e,param_2 + 8,0x12);
      uVar1 = 1;
      *(undefined1 *)(param_1 + 0xb11) = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
