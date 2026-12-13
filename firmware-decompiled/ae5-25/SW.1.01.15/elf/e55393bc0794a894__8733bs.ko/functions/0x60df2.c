// 功能：功能未能确认；检查条件 param_2 == 0x26。
// 名称：rtw_odm_acquirespinlock
// 地址：0x60df2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_odm_acquirespinlock
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5)

{
  undefined1 uStack00000000;

  if (param_2 == 0x26) {
    *(int *)(((uint)&param_5 & 0xffffe01f) + 4) =
         *(int *)(((uint)&param_5 & 0xffffe01f) + 4) + 0x200;
  }
  return;
}
