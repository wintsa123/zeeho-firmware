// 功能：功能未能确认；可见对 memcpy、aws_mem_acquire 的调用。
// 名称：FUN_00403f94
// 地址：0x403f94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00403f94(undefined4 *param_1,int param_2,void *param_3,byte param_4,void *param_5,ushort param_6
            ,char param_7)

{
  undefined4 uVar1;
  int iVar2;

  memcpy((void *)(param_2 + 1),param_3,(uint)param_4);
  if ((param_6 == 0) || (param_7 == '\0')) {
    *(undefined1 *)(param_2 + 0x96) = 0;
    *(void **)(param_2 + 0x84) = param_5;
  }
  else {
    uVar1 = aws_mem_acquire(*param_1,param_6);
    *(undefined4 *)(param_2 + 0x84) = uVar1;
    *(undefined1 *)(param_2 + 0x96) = 1;
    memcpy(*(void **)(param_2 + 0x84),param_5,(uint)param_6);
  }
  iVar2 = FUN_0040272c(param_1,param_2);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    if (*(char *)(param_2 + 0x96) != '\0') {
      aws_mem_release(*param_1,*(undefined4 *)(param_2 + 0x84));
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
