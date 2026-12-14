// 功能：实现 gcoOS_PrintStrVSafe：输出日志或调试信息；调用 vsnprintf，根据条件分支处理，读写参数对象字段。
// 名称：gcoOS_PrintStrVSafe
// 地址：0x36388
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gcoOS_PrintStrVSafe(int param_1,uint param_2,uint *param_3,char *param_4,__gnuc_va_list param_5)

{
  int iVar1;
  uint uVar2;

  uVar2 = *param_3;
  if (param_2 <= uVar2) {
    return 0;
  }
  iVar1 = vsnprintf((char *)(param_1 + uVar2),(param_2 - 1) - uVar2,param_4,param_5);
  if (0 < iVar1) {
    *param_3 = iVar1 + *param_3;
  }
  return 0;
}
