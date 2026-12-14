// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a724、close、__errno_location、strerror，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001ab10
// 地址：0x1ab10
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

int FUN_0001ab10(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  char cVar4;

  if (*(int *)(param_1 + 8) == 0) {
    iVar3 = *(int *)(param_1 + 0x2310);
    if (iVar3 == 0) {
      return 0;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x2310);
    if (iVar3 == 0) {
      FUN_0001a724();
      cVar4 = '\x05';
      do {
        uVar1 = close(*(int *)(param_1 + 8));
        if ((uVar1 & 0xff) == 0) break;
        piVar2 = __errno_location();
        strerror(*piVar2);
        cVar4 = cVar4 + -1;
      } while (cVar4 != '\0');
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x668) = 0;
      *(undefined4 *)(param_1 + 0x2384) = 0;
      return 0;
    }
  }
  iVar3 = (**(code **)(iVar3 + 0x10))(*(undefined4 *)(iVar3 + 8));
  return -(uint)(iVar3 != 0);
}
