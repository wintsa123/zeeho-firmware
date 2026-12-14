// 功能：动态加载系统 libcrypto 1.0.2 并解析符号：dlopen 指定库名、解析 HMAC/MD 符号后关闭句柄；入参 无显式参数，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00546868
// 地址：0x546868
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00546868(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  int local_14;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar2)) {
    (**(code **)*piVar1)(piVar1,5,0x1c05,"loading libcrypto 1.0.2");
  }
  iVar3 = dlopen("libcrypto.so.1.0.0",2);
  if (iVar3 == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar2)) {
      (**(code **)*piVar1)(piVar1,5,0x1c05,"libcrypto 1.0.2 not found");
    }
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar2)) {
      (**(code **)*piVar1)(piVar1,5,0x1c05,"resolving against libcrypto 1.0.2");
    }
    iVar4 = FUN_0054682c(1,iVar3);
    if (iVar4 == 1) {
      return 1;
    }
    dlclose(iVar3);
  }
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar2)) {
    (**(code **)*piVar1)(piVar1,5,0x1c05,"loading libcrypto 1.1.1");
  }
  iVar3 = dlopen("libcrypto.so.1.1",2);
  if (iVar3 == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar2)) {
      (**(code **)*piVar1)(piVar1,5,0x1c05,"libcrypto 1.1.1 not found");
    }
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar2)) {
      (**(code **)*piVar1)(piVar1,5,0x1c05,"resolving against libcrypto 1.1.1");
    }
    iVar4 = FUN_0054682c(2,iVar3);
    if (iVar4 == 2) {
      return 2;
    }
    dlclose(iVar3);
  }
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar2)) {
    (**(code **)*piVar1)(piVar1,5,0x1c05,"loading libcrypto.so");
  }
  iVar3 = dlopen("libcrypto.so",2);
  if (iVar3 == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar2)) {
      (**(code **)*piVar1)(piVar1,5,0x1c05,"libcrypto.so not found");
    }
  }
  else {
    pcVar5 = (code *)dlsym(iVar3,"OpenSSL_version_num");
    if (pcVar5 == (code *)0x0) {
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar2))
      {
        (**(code **)*piVar1)(piVar1,5,0x1c05,"Unable to determine version of libcrypto.so");
      }
    }
    else {
      uVar2 = (*pcVar5)();
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) && (uVar6 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar6))
      {
        (**(code **)*piVar1)(piVar1,5,0x1c05,"libcrypto.so reported version is 0x%lx",uVar2);
      }
      local_14 = 0;
      if (uVar2 < 0x10101000) {
        if (uVar2 < 0x10002000) {
          piVar1 = (int *)aws_logger_get();
          if ((piVar1 != (int *)0x0) &&
             (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar2)) {
            (**(code **)*piVar1)(piVar1,5,0x1c05,"libcrypto.so reported version is unsupported");
          }
        }
        else {
          piVar1 = (int *)aws_logger_get();
          if ((piVar1 != (int *)0x0) &&
             (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar2)) {
            (**(code **)*piVar1)(piVar1,5,0x1c05,"probing libcrypto.so for 1.0.2 symbols");
          }
          local_14 = FUN_0054682c(1,iVar3);
        }
      }
      else {
        piVar1 = (int *)aws_logger_get();
        if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar2)
           ) {
          (**(code **)*piVar1)(piVar1,5,0x1c05,"probing libcrypto.so for aws-lc symbols");
        }
        local_14 = FUN_0054682c(3,iVar3);
        if (local_14 == 0) {
          piVar1 = (int *)aws_logger_get();
          if ((piVar1 != (int *)0x0) &&
             (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar2)) {
            (**(code **)*piVar1)(piVar1,5,0x1c05,"probing libcrypto.so for 1.1.1 symbols");
          }
          local_14 = FUN_0054682c(2,iVar3);
        }
      }
      if (local_14 != 0) {
        return local_14;
      }
    }
    dlclose(iVar3);
  }
  return 0;
}
