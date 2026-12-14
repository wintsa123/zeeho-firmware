// 功能：get_user_pages 入口：以当前 mm 与 start/end 计算地址并调用 __get_user_pages，传入 gup_flags/required 限制，返回固定页数或负错误。
// 名称：get_user_pages
// 地址：0xc0479a4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_user_pages(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,
                   undefined4 param_5)

{
  int iVar1;
  uint uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar1 = *(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc);
  if (param_4 == 0) {
    uStack_20 = param_3 | 2;
  }
  else {
    uStack_20 = param_3 | 6;
  }
  uStack_18 = param_5;
  uStack_14 = 0;
  iStack_1c = param_4;
  __get_user_pages(iVar1,*(undefined4 *)(iVar1 + 0x178),param_1,param_2);
  return;
}
