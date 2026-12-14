// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strncmp、__stack_chk_fail，使用字符串 "pb"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001582e4
// 地址：0x1582e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001582e4(uint param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  char *__s1;

  iVar1 = __stack_chk_guard;
  __s1 = (char *)*param_2;
  iVar2 = strncmp(__s1,"pb",2);
  if (iVar2 == 0) {
    param_1 = param_1 | 0x100;
    *param_2 = __s1 + 2;
  }
  else {
    iVar2 = strncmp(__s1,"ich",3);
    if (iVar2 == 0) {
      param_1 = param_1 | 0x200;
      *param_2 = __s1 + 3;
    }
    else {
      iVar2 = strncmp(__s1,"och",3);
      if (iVar2 == 0) {
        param_1 = param_1 | 0x300;
        *param_2 = __s1 + 3;
      }
      else {
        iVar2 = strncmp(__s1,"mch",3);
        if (iVar2 == 0) {
          param_1 = param_1 | 0x400;
          *param_2 = __s1 + 3;
        }
        else {
          iVar2 = strncmp(__s1,"cch",3);
          if (iVar2 == 0) {
            param_1 = param_1 | 0x500;
            *param_2 = __s1 + 3;
          }
          else {
            iVar2 = strncmp(__s1,"..",2);
            if (iVar2 == 0) {
              *param_2 = __s1 + 2;
              param_1 = param_1 & 0xfffd;
            }
            else {
              param_1 = 0xffff;
            }
          }
        }
      }
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
