// 功能：校验诊断筛选参数，通过后保存状态掩码与类别，将逆序遍历游标设为 9，供 0x8013b64 和 0x8013bc8 使用。
// 名称：FUN_08013aa8
// 地址：0x8013aa8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_08013aa8(byte param_1,undefined1 param_2,uint param_3,int param_4,char param_5,byte param_6,
            byte param_7)

{
  undefined4 uVar1;

  if (DAT_20000738 == '\x02') {
    if ((param_4 == 4) || (param_4 == 1)) {
      if ((param_5 == '\x01') || (param_5 == '\0' && (param_6 & 0x1f) == 0)) {
        if (param_7 < 2) {
          if (param_3 < 2) {
            DAT_20000748 = param_1 & 9;
            DAT_2000074a = (undefined1)param_4;
            DAT_2000074b = param_5;
            DAT_2000074c = param_6;
            DAT_2000074d = param_7;
            _DAT_2000074e = 9;
            DAT_20000750 = (undefined1)param_3;
            uVar1 = 0;
            DAT_20000749 = param_2;
          }
          else {
            uVar1 = 1;
          }
        }
        else {
          uVar1 = 1;
        }
      }
      else {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
