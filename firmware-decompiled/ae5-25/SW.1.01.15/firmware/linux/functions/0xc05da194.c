// 功能：根据接口 alternate setting 取 NCM 端点选择：当前 alternatesetting 匹配时返回 0（默认设置），否则返回控制端点结构中的对应字段。
// 名称：ncm_get_alt
// 地址：0xc05da194
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 ncm_get_alt(int param_1,uint param_2)

{
  undefined1 uVar1;

  if (*(byte *)(param_1 + 0xa0) == param_2) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x19);
  }
  return uVar1;
}
