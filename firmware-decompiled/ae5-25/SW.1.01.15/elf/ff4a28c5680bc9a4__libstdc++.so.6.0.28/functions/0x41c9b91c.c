// 功能：实现 __cxa_begin_catch：处理相关业务逻辑；调用 __cxa_get_globals、std::terminate、_Unwind_Complete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__cxa_begin_catch
// 地址：0x41c9b91c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 __cxa_begin_catch(char *param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;

  puVar1 = (undefined4 *)__cxa_get_globals();
  pcVar2 = param_1 + -0x20;
  pcVar5 = (char *)*puVar1;
  if (((((*param_1 != 'G') || (param_1[1] != 'N')) || (param_1[2] != 'U')) ||
      ((param_1[3] != 'C' || (param_1[4] != 'C')))) ||
     ((param_1[5] != '+' || ((param_1[6] != '+' || (1 < (byte)param_1[7])))))) {
    if (pcVar5 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    *puVar1 = pcVar2;
    return 0;
  }
  iVar4 = *(int *)(param_1 + -0xc);
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  iVar3 = puVar1[1];
  *(int *)(param_1 + -0xc) = iVar4 + 1;
  puVar1[1] = iVar3 + -1;
  if (pcVar5 != pcVar2) {
    *(char **)(param_1 + -0x10) = pcVar5;
  }
  uVar6 = *(undefined4 *)(param_1 + 0x24);
  if (pcVar5 != pcVar2) {
    *puVar1 = pcVar2;
  }
  _Unwind_Complete(param_1);
  return uVar6;
}
