// 功能：实现 txfifo_is_empty_88xx：检查条件或比较数据并返回判断结果；使用字符串 "[TRACE]%s ===> "，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：txfifo_is_empty_88xx
// 地址：0xbf360
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 txfifo_is_empty_88xx(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x128);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","txfifo_is_empty_88xx");
  if (param_2 < 10) {
    param_2 = 10;
  }
  while( true ) {
    iVar1 = (**(code **)(iVar3 + 200))(param_1,0x41a);
    if (iVar1 != 0xff) {
      return 0x61;
    }
    uVar2 = (**(code **)(iVar3 + 200))(param_1,0x41b);
    if ((uVar2 & 6) != 6) break;
    param_2 = param_2 - 1;
    if (param_2 == 0) {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","txfifo_is_empty_88xx");
      return 0;
    }
  }
  return 0x61;
}
