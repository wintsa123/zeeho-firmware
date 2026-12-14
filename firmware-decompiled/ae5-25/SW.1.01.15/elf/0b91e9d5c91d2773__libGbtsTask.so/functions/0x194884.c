// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrCmnListSearchOffsetUint16、CsrCmnListElementAddLast、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00194884
// 地址：0x194884
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00194884(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6,undefined2 param_7,undefined2 param_8,
                 byte param_9)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrCmnListSearchOffsetUint16(param_1,0x1a,param_7);
  if (iVar2 == 0) {
    iVar2 = CsrCmnListElementAddLast(param_1,0x50);
    *(undefined4 *)(iVar2 + 8) = param_2;
    *(undefined4 *)(iVar2 + 0xc) = param_3;
    *(undefined4 *)(iVar2 + 0x10) = param_4;
    *(undefined4 *)(iVar2 + 0x14) = param_5;
    *(undefined1 *)(iVar2 + 0x18) = param_6;
    *(undefined2 *)(iVar2 + 0x1a) = param_7;
    *(undefined2 *)(iVar2 + 0x4c) = param_8;
    *(byte *)(iVar2 + 0x4e) = param_9;
  }
  else {
    *(byte *)(iVar2 + 0x4e) = *(byte *)(iVar2 + 0x4e) & param_9;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
