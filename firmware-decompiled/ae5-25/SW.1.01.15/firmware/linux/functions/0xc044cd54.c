// 功能：timer_list 序列文件的 show 回调：根据迭代器阶段输出版本头、CPU 定时器详情或 tick 设备信息，完成一页内容的组装。
// 名称：timer_list_show
// 地址：0xc044cd54
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 timer_list_show(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_2;
  if (iVar2 == -1) {
    if ((char)param_2[1] == '\0') {
      iVar2 = param_2[2];
      iVar3 = param_2[3];
      SEQ_printf(param_1,"Timer List Version: v0.8\n",0,0,param_4);
      SEQ_printf(param_1,"HRTIMER_MAX_CLOCK_BASES: %d\n",4);
      SEQ_printf(param_1,"now at %Ld nsecs\n",iVar2,iVar3);
      SEQ_printf(param_1,"\n");
      return 0;
    }
  }
  else {
    if ((char)param_2[1] != '\0') {
      uVar1 = tick_get_device(iVar2);
      print_tickdevice(param_1,uVar1,*param_2);
      return 0;
    }
    print_cpu(param_1,iVar2,param_2[2],param_2[3]);
  }
  return 0;
}
