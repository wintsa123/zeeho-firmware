// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0025dcec、CsrPmemAlloc、memset、tbdaddr_copy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0025dd60
// 地址：0x25dd60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0025dd60(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  void *__s;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined4 *)FUN_0025dcec();
  puVar2 = (undefined4 *)*puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    __s = (void *)CsrPmemAlloc(0x34);
    puVar2 = memset(__s,0,0x34);
    tbdaddr_copy(puVar2 + 1,param_1);
    *(undefined2 *)(puVar2 + 4) = 1;
    *puVar2 = sm_device_db;
    sm_device_db = puVar2;
  }
  if (param_2 == 0) {
    *(ushort *)(puVar2 + 4) = *(ushort *)(puVar2 + 4) & 0xfffe;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar2);
  }
  return;
}
