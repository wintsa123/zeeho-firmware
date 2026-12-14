// 功能：实现 smart_malloc_87xx：初始化、分配或创建对象并建立所需关联；使用字符串 "[ERR]adptive malloc!! "，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：smart_malloc_87xx
// 地址：0xbcce0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int smart_malloc_87xx(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  char cVar2;

  cVar2 = '\x05';
  do {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))(*(undefined4 *)(param_1 + 0xfc),param_2)
    ;
    if (iVar1 != 0) {
      *param_3 = param_2;
      return iVar1;
    }
    param_2 = param_2 >> 1;
  } while ((param_2 != 0) && (cVar2 = cVar2 + -1, cVar2 != '\0'));
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]adptive malloc!!\n");
  return 0;
}
