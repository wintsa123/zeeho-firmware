// 功能：按字段序列化 CsrFsalDirFindFirstCfm 消息。
// 名称：CsrFsalDirFindFirstCfmSer
// 地址：0x2a4adc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 CsrFsalDirFindFirstCfmSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 2));
  CsrMemCpySer(param_1,param_2,param_3 + 4,4);
  CsrUint16Ser(param_1,param_2,param_3[6]);
  CsrMemCpySer(param_1,param_2,param_3 + 8,4);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 10));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0xc));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0xe));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0x10));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0x12));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0x14));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0x16));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0x18));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0x1a));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x1c));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0x1e));
  CsrUint16Ser(param_1,param_2,param_3[0x20]);
  CsrUtf8StringSer(param_1,param_2,*(undefined4 *)(param_3 + 8));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
