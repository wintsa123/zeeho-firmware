// 功能：实现 rwflow_count_good_block：检查条件或比较数据并返回判断结果；调用 ioctl、__android_log_print，使用字符串 "RWFLOW"，根据条件分支处理，包含循环遍历。
// 名称：rwflow_count_good_block
// 地址：0x14458
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

uint rwflow_count_good_block(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  longlong local_20;

  uVar3 = 0;
  local_20 = 0;
  for (uVar4 = 0; uVar2 = uVar3, uVar4 < (uint)param_1[7]; uVar4 = uVar4 + 1) {
    local_20 = (ulonglong)(uint)param_1[3] * (ulonglong)uVar4;
    iVar1 = ioctl(param_1[1],0x40084d0b,&local_20);
    if (iVar1 < 1) {
      uVar2 = param_1[7];
      uVar3 = uVar3 + 1;
      if (uVar2 <= uVar3) break;
    }
  }
  __android_log_print(3,"RWFLOW","%s [%s:%d]good block num: %s %d\n","rwflow.c",
                      "rwflow_count_good_block",0x89,*param_1,uVar2);
  return uVar2;
}
