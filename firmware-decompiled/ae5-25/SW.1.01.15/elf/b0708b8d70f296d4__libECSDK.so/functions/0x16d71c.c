// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、memset、FUN_0016d8bc，使用字符串 "1 <= degree && degree <= qrcodegen_REED_SOLOM…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0016d71c
// 地址：0x16d71c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0016d71c(size_t param_1,void *param_2)

{
  undefined1 uVar1;
  int local_1c;
  int local_18;
  undefined1 local_11;

  if (((int)param_1 < 1) || (0x1e < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("1 <= degree && degree <= qrcodegen_REED_SOLOMON_DEGREE_MAX","qrcodegen.c",0x167,
                  "reedSolomonComputeDivisor");
  }
  memset(param_2,0,param_1);
  *(undefined1 *)((param_1 - 1) + (int)param_2) = 1;
  local_11 = 1;
  for (local_18 = 0; local_18 < (int)param_1; local_18 = local_18 + 1) {
    for (local_1c = 0; local_1c < (int)param_1; local_1c = local_1c + 1) {
      uVar1 = FUN_0016d8bc(*(undefined1 *)(local_1c + (int)param_2),local_11);
      *(undefined1 *)((int)param_2 + local_1c) = uVar1;
      if (local_1c + 1 < (int)param_1) {
        *(byte *)(local_1c + (int)param_2) =
             *(byte *)(local_1c + 1 + (int)param_2) ^ *(byte *)(local_1c + (int)param_2);
      }
    }
    local_11 = FUN_0016d8bc(local_11,2);
  }
  return;
}
