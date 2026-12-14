// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00021d28、FUN_00021dbe，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001df2e
// 地址：0x1df2e
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0001df2e(int param_1,QString *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 uStack_18;

  iVar2 = *(int *)(param_1 + 0x14);
  uStack_18 = param_3;
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    local_1c = *(undefined4 *)(iVar2 + 0x1c);
    FUN_00021d28();
    iVar1 = operator==((QString *)&local_1c,param_2);
    FUN_00021dbe((QString *)&local_1c);
    if (iVar1 != 0) break;
    iVar2 = *(int *)(iVar2 + 0xc);
  }
  return iVar2;
}
