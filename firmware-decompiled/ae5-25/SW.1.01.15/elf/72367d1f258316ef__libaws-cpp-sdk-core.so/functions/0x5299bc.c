// 功能：选择/处理密码套件：根据连接配置调用密码套件查找函数并把结果写入输出字段；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_005299bc
// 地址：0x5299bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005299bc(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_004b7928(*(undefined4 *)(param_1 + 0xc),&DAT_00660b98);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
