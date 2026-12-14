// 功能：实现 thunk_FUN_0008a740：处理相关业务逻辑；调用 FUN_0008b864、FUN_000986b4、FUN_0009f442、software_interrupt、FUN_000850cc，操作全局量 DAT_000c6b17，根据条件分支处理，返回处理结果。
// 名称：thunk_FUN_0008a740
// 地址：0x98b2e
// 组件：busybox
// 反编译器：Ghidra 12.2

int thunk_FUN_0008a740(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;

  iVar1 = FUN_0008b864(&DAT_000c6b17,*param_2);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_000986b4();
    *puVar2 = 0x16;
    iVar1 = 0;
  }
  else {
    uVar3 = FUN_0009f442(param_2);
    software_interrupt(0);
    iVar1 = FUN_000850cc(param_1,uVar3 | 0x20000,0x1b6);
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    else {
      if ((int)(uVar3 << 0xc) < 0) {
        software_interrupt(0);
      }
      iVar1 = FUN_0008a3e4(iVar1,param_2);
      if (iVar1 == 0) {
        software_interrupt(0);
      }
    }
  }
  return iVar1;
}
