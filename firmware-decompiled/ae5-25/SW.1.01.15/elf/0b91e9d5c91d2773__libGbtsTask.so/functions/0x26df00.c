// 功能：实现 SIG_SignalCreateConfigSignal：初始化、分配或创建对象并建立所需关联；调用 SIG_SignalCreate、CsrMblkMap、write_uint16、memcpy、CsrMblkUnmap，根据条件分支处理，读写参数对象字段。
// 名称：SIG_SignalCreateConfigSignal
// 地址：0x26df00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SIG_SignalCreateConfigSignal
               (int param_1,size_t param_2,void *param_3,int param_4,char param_5,undefined2 param_6
               )

{
  int iVar1;
  void *local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (param_5 == '\0') {
    iVar1 = SIG_SignalCreate(*(undefined2 *)(param_1 + 8),param_2 + 4 & 0xffff,4,0,2,
                             *(undefined2 *)(param_1 + 10),param_4 != 0);
    local_20 = (void *)CsrMblkMap(*(undefined4 *)(iVar1 + 8),8,param_2);
  }
  else {
    iVar1 = SIG_SignalCreate(*(undefined2 *)(param_1 + 8),param_2 + 6 & 0xffff,5,param_5,2,
                             *(undefined2 *)(param_1 + 10),param_4 != 0);
    local_20 = (void *)CsrMblkMap(*(undefined4 *)(iVar1 + 8),8,param_2);
    write_uint16(&local_20,param_6);
  }
  if (param_2 != 0) {
    memcpy(local_20,param_3,param_2);
  }
  CsrMblkUnmap(*(undefined4 *)(iVar1 + 8),local_20);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
