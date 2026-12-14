// 功能：实现 ObexUtilGetContinueRequest：查询、读取或获取所需数据；调用 FUN_0015bf68、FUN_0015a2bc、FUN_0015c830、FUN_0015ed1c、FUN_0015eca0，操作全局量 LAB_00160f88，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilGetContinueRequest
// 地址：0x160f5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilGetContinueRequest(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  if ((param_1 != 0) && (*(int *)(param_1 + 0xc0) != 0)) {
    if (*(char *)(param_1 + 0xcf) != '\x02') {
      if (*(char *)(param_1 + 0xe) == '\x0f') {
        *(undefined1 *)(param_1 + 0xf) = 0xf;
        *(undefined1 *)(param_1 + 0xe) = 0xd;
        FUN_0015bf68(param_1,param_2,1,1,0);
        FUN_0015a2bc(param_1,6,0,0);
        FUN_0015c830(param_1,0,0);
        if (*(char *)(param_1 + 0xc) == '\0') {
          FUN_0015ed1c(param_1,0);
          uVar2 = 0;
        }
        else {
          *(undefined1 *)(param_1 + 0xd) = 0;
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 1;
      }
      goto LAB_00160f88;
    }
    FUN_0015eca0();
  }
  uVar2 = 0;
LAB_00160f88:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
