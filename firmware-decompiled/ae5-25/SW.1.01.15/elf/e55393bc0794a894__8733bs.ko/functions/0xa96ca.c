// 功能：实现 hal_btcoex_1Ant：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x44f0、0xa388，返回处理结果。
// 名称：hal_btcoex_1Ant
// 地址：0xa96ca
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 hal_btcoex_1Ant(int param_1)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (*(char *)(*(int *)(param_1 + 0x44f0) + 0xa388) != '\0') {
    if (GLBtCoexist[10] == '\x01') {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
