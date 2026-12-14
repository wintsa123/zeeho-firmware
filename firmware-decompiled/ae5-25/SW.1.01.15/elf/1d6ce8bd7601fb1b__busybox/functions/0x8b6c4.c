// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0008b6c4
// 地址：0x8b6c4
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_0008b6c4(int param_1,char param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;

  pcVar1 = (char *)(param_3 + -1 + param_1);
  do {
    pcVar2 = pcVar1;
    if (pcVar2 == (char *)(param_1 + -1)) {
      return (char *)0x0;
    }
    pcVar1 = pcVar2 + -1;
  } while (*pcVar2 != param_2);
  return pcVar2;
}
