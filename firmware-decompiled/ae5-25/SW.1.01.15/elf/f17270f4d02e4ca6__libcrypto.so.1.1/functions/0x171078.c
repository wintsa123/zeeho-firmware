// 功能：实现 X509_check_ip_asc：检查条件或比较数据并返回判断结果；调用 FUN_00170f58、FUN_001701cc，根据条件分支处理，返回处理结果。
// 名称：X509_check_ip_asc
// 地址：0x171078
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_check_ip_asc(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [16];

  if (param_2 == 0) {
    return 0xfffffffe;
  }
  iVar1 = FUN_00170f58(auStack_20);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = FUN_001701cc(param_1,auStack_20,iVar1,param_3,7,0);
  }
  return uVar2;
}
