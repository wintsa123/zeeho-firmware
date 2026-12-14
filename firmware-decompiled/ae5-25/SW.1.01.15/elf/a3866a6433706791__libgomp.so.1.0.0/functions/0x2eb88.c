// 功能：实现 omp_capture_affinity：处理相关业务逻辑；调用 pthread_self、coprocessor_movefromRt、FUN_0002e7c8，操作全局量 DAT_00042234，根据条件分支处理，读写参数对象字段。
// 名称：omp_capture_affinity
// 地址：0x2eb88
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_capture_affinity(int param_1,uint param_2,char *param_3)

{
  pthread_t pVar1;
  uint uVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    param_3 = DAT_00042234;
  }
  pVar1 = pthread_self();
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar2 = FUN_0002e7c8(param_1,param_2,param_3,pVar1,iVar3 + 8,*(undefined4 *)(iVar3 + 0x38));
  if (param_2 != 0) {
    if (param_2 <= uVar2) {
      *(undefined1 *)(param_2 + param_1 + -1) = 0;
    }
    if (uVar2 < param_2) {
      *(undefined1 *)(param_1 + uVar2) = 0;
    }
  }
  return;
}
