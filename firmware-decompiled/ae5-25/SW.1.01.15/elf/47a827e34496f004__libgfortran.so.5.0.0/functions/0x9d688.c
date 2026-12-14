// 功能：实现 _gfortran_get_command_argument_i4：查询、读取或获取所需数据；调用 _gfortran_runtime_error、FUN_0002419c、strlen、memset、memcpy，使用字符串 "Missing argument to get_command_argument"，并访问全局量 LAB_0009d6de，根据条件分支处理。
// 名称：_gfortran_get_command_argument_i4
// 地址：0x9d688
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_get_command_argument_i4
               (int *param_1,void *param_2,uint *param_3,int *param_4,uint param_5)

{
  size_t sVar1;
  uint __n;
  int iVar2;
  int iVar3;
  int local_28;
  int local_24;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Missing argument to get_command_argument");
  }
  if (param_2 == (void *)0x0 && param_3 == (uint *)0x0) {
    if (param_4 == (int *)0x0) {
      return;
    }
    FUN_0002419c(&local_28,&local_24);
    iVar2 = *param_1;
    if ((iVar2 < 0) || (local_28 <= iVar2)) {
      iVar3 = 0x2a;
      goto LAB_0009d6de;
    }
LAB_0009d6ba:
    iVar3 = 0;
    sVar1 = strlen(*(char **)(local_24 + iVar2 * 4));
  }
  else {
    FUN_0002419c(&local_28,&local_24);
    iVar2 = *param_1;
    if ((-1 < iVar2) && (iVar2 < local_28)) goto LAB_0009d6ba;
    sVar1 = 0;
    iVar3 = 0x2a;
  }
  if (param_2 != (void *)0x0) {
    if (param_5 == 0) {
      iVar3 = 0x2a;
    }
    else {
      memset(param_2,0x20,param_5);
      if (iVar3 != 0x2a) {
        __n = sVar1;
        if (param_5 <= sVar1) {
          __n = param_5;
        }
        if (param_5 < sVar1) {
          iVar3 = -1;
        }
        memcpy(param_2,*(void **)(local_24 + *param_1 * 4),__n);
      }
    }
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = sVar1;
  }
  if (param_4 == (int *)0x0) {
    return;
  }
LAB_0009d6de:
  *param_4 = iVar3;
  return;
}
