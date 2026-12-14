// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strdup、FUN_0002ee14，根据条件分支处理，返回处理结果。
// 名称：FUN_0002ee4c
// 地址：0x2ee4c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ee4c(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (param_2 != (char *)0x0) {
    pcVar1 = strdup(param_2);
    if (pcVar1 != (char *)0x0) {
      uVar2 = FUN_0002ee14(param_1,pcVar1);
      return uVar2;
    }
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}
