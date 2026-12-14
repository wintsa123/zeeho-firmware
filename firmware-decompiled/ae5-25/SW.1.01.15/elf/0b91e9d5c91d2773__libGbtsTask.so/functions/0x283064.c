// 功能：实现 BKV_Scan32Single：解析输入并执行相应处理流程；调用 FUN_00282f18、__stack_chk_fail，操作全局量 LAB_0028309e，根据条件分支处理，读写参数对象字段。
// 名称：BKV_Scan32Single
// 地址：0x283064
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void BKV_Scan32Single(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_1c;
  uint local_18;
  int local_14;

  local_1c = *param_1;
  local_18 = param_1[1];
  local_14 = __stack_chk_guard;
  iVar1 = FUN_00282f18(&local_1c,param_2);
  if (iVar1 != 0) {
    if ((local_18 >> 0x10) + 2 < (local_18 & 0xffff)) {
      iVar1 = (local_18 >> 0x10) + 1;
      uVar2 = 1;
      *param_3 = CONCAT22(*(undefined2 *)(local_1c + iVar1 * 2),
                          *(undefined2 *)(local_1c + iVar1 * 2 + 2));
      goto LAB_0028309e;
    }
  }
  uVar2 = 0;
  *param_3 = 0;
LAB_0028309e:
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
