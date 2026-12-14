// 功能：创建顺序隧道代理策略：分配 0x30 字节并初始化引用计数与策略列表，依次追加并获取每个子策略引用，失败时释放已建对象并返回空
// 名称：aws_http_proxy_strategy_new_tunneling_sequence
// 地址：0x44cb56
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_http_proxy_strategy_new_tunneling_sequence(int param_1,int *param_2)

{
  int iVar1;
  undefined4 local_14;
  int *local_10;
  uint local_c;

  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    FUN_0044a998(0x22);
    local_10 = (int *)0x0;
  }
  else {
    local_10 = (int *)aws_mem_calloc(param_1,1,0x30);
    if (local_10 == (int *)0x0) {
      local_10 = (int *)0x0;
    }
    else {
      local_10[10] = (int)local_10;
      local_10[9] = (int)&DAT_0067388c;
      local_10[0xb] = 2;
      *local_10 = param_1;
      aws_ref_count_init(local_10 + 6,local_10 + 6,&LAB_0044cae4_1);
      iVar1 = FUN_0044aafc(local_10 + 1,param_1,param_2[1],4);
      if (iVar1 == 0) {
        for (local_c = 0; local_c < (uint)param_2[1]; local_c = local_c + 1) {
          local_14 = *(undefined4 *)(local_c * 4 + *param_2);
          iVar1 = FUN_0044ad94(local_10 + 1,&local_14);
          if (iVar1 != 0) goto LAB_0044cc1e;
          aws_http_proxy_strategy_acquire(local_14);
        }
        local_10 = local_10 + 6;
      }
      else {
LAB_0044cc1e:
        aws_http_proxy_strategy_release(local_10 + 6);
        local_10 = (int *)0x0;
      }
    }
  }
  return local_10;
}
