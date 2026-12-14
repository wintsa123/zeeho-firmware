// 功能：实现 avfilter_process_command：解析输入并执行相应处理流程；调用 strcmp、memset、av_strlcatf、av_log、FUN_00038480，使用字符串 "ping"，并访问全局量 DAT_0008348c，根据条件分支处理。
// 名称：avfilter_process_command
// 地址：0x38df4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4
avfilter_process_command
          (int param_1,char *param_2,undefined4 param_3,int param_4,undefined4 param_5,
          undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int local_118;
  undefined1 auStack_114 [252];

  local_118 = strcmp(param_2,"ping");
  if (local_118 == 0) {
    memset(auStack_114,0,0xfc);
    if (param_4 != 0) {
      av_strlcatf(param_4,param_5,"pong from:%s %s\n",**(undefined4 **)(param_1 + 4),
                  *(undefined4 *)(param_1 + 8));
      return 0;
    }
    av_strlcatf(&local_118,0x100,"pong from:%s %s\n",**(undefined4 **)(param_1 + 4),
                *(undefined4 *)(param_1 + 8));
    av_log(param_1,0x20,&DAT_0008348c,&local_118);
    uVar2 = 0;
  }
  else {
    iVar1 = strcmp(param_2,"enable");
    if (iVar1 == 0) {
      uVar2 = FUN_00038480(param_1,param_3);
      return uVar2;
    }
    pcVar3 = *(code **)(*(int *)(param_1 + 4) + 0x30);
    if (pcVar3 == (code *)0x0) {
      uVar2 = 0xffffffda;
    }
    else {
      uVar2 = (*pcVar3)(param_1,param_2,param_3,param_4,param_5,param_6);
    }
  }
  return uVar2;
}
