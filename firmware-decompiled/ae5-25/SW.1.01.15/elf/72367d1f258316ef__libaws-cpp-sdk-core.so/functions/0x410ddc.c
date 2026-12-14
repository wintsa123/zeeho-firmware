// 功能：创建 ECC 凭证对象：校验 access key 与 ECC 密钥非空，分配结构、获取密钥对引用、复制 access key 与可选 token 串，失败清理。
// 名称：aws_credentials_new_ecc
// 地址：0x410ddc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
aws_credentials_new_ecc
          (undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
          undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  if ((param_2 == 0) || (param_4 == 0)) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1800), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x1800,"Provided credentials do not have a valid access_key_id or ecc_key"
                );
    }
    return (undefined4 *)0x0;
  }
  puVar3 = (undefined4 *)aws_mem_calloc(param_1,1,0x20);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar3 = param_1;
  puVar3[2] = param_7;
  puVar3[3] = param_8;
  FUN_004108b4(puVar3 + 1,1);
  aws_ecc_key_pair_acquire(param_4);
  puVar3[4] = 3;
  puVar3[7] = param_4;
  uVar4 = aws_string_new_from_array(param_1,param_3,param_2);
  puVar3[5] = uVar4;
  if (puVar3[5] != 0) {
    if ((param_6 == 0) || (param_5 == 0)) goto LAB_00410ec6;
    uVar4 = aws_string_new_from_array(param_1,param_6,param_5);
    puVar3[6] = uVar4;
    if (puVar3[6] != 0) goto LAB_00410ec6;
  }
  FUN_00410a86(puVar3);
  puVar3 = (undefined4 *)0x0;
LAB_00410ec6:
  return puVar3;
}
