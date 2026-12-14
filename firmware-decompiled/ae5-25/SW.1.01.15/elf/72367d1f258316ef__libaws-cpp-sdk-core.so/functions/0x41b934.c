// 功能：初始化 STS Web Identity 提供者时加载配置文件 profile collection（类型 1）：解析配置路径，加载失败/成功均记录日志，释放路径字符串；失败路径销毁空集合返回 0。
// 名称：s_load_profile
// 地址：0x41b934
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int s_load_profile(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;

  iVar1 = aws_get_config_file_path(param_1,0);
  if (iVar1 == 0) {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1802), 1 < uVar3)) {
      pcVar7 = *(code **)*piVar2;
      uVar4 = aws_last_error();
      uVar4 = aws_error_str(uVar4);
      (*pcVar7)(piVar2,2,0x1802,
                "Failed to resolve config file path during sts web identity provider initialization: %s"
                ,uVar4);
    }
  }
  else {
    iVar5 = aws_profile_collection_new_from_file(param_1,iVar1,1);
    if (iVar5 != 0) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1802), 4 < uVar3))
      {
        pcVar7 = *(code **)*piVar2;
        uVar4 = FUN_0041a50c(iVar1);
        (*pcVar7)(piVar2,5,0x1802,"Successfully built config profile collection from file at (%s)",
                  uVar4);
      }
      aws_string_destroy(iVar1);
      return iVar5;
    }
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1802), 1 < uVar3)) {
      pcVar7 = *(code **)*piVar2;
      uVar4 = FUN_0041a50c(iVar1);
      uVar6 = aws_last_error();
      uVar6 = aws_error_str(uVar6);
      (*pcVar7)(piVar2,2,0x1802,"Failed to build config profile collection from file at (%s) : %s",
                uVar4,uVar6);
    }
  }
  aws_string_destroy(iVar1);
  aws_profile_collection_destroy(0);
  return 0;
}
