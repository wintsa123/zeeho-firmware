// 功能：在 skb 数据范围内用文本搜索配置查找模式串：初始化 textsearch 状态与查找范围，调用配置的 search 回调，必要时执行清理回调，若匹配偏移超出给定区间则返回 -1。
// 名称：skb_find_text
// 地址：0xc061b090
// 组件：Linux
// 反编译器：Ghidra 12.2

uint skb_find_text(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;

  param_4[2] = -0x3f9e4a6f;
  param_4[3] = -0x3f9e4a2f;
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_28 = 0;
  uStack_44 = 0;
  iStack_40 = param_2;
  iStack_3c = param_3;
  uStack_30 = param_1;
  uStack_2c = param_1;
  uVar1 = (**(code **)(*param_4 + 8))(param_4,&uStack_44);
  if ((code *)param_4[3] != (code *)0x0) {
    (*(code *)param_4[3])(param_4,&uStack_44);
  }
  if ((uint)(param_3 - param_2) < uVar1) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
