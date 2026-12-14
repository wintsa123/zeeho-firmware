// 功能：实现 Run：解析输入并执行相应处理流程；调用 webrtc::ThreadPosix::Run、Trace::Add、strcmp，使用字符串 "Thread without name started"，并访问全局量 LAB_00043490，根据条件分支处理。
// 名称：Run
// 地址：0x43456
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ThreadPosix::Run() */

void webrtc::ThreadPosix::Run(void)

{
  int in_r0;
  int iVar1;

  *(undefined2 *)(in_r0 + 0xc) = 1;
  (**(code **)(**(int **)(in_r0 + 0x14) + 8))();
  if (*(char *)(in_r0 + 0x58) == '\0') {
    Trace::Add((Trace *)0x1,3,0xffffffff,"Thread without name started");
  }
  else {
    Trace::Add((Trace *)0x1,3,0xffffffff,"Thread with name:%s started ",in_r0 + 0x18);
  }
  while ((*(code **)(in_r0 + 4) != (code *)0x0 &&
         (iVar1 = (**(code **)(in_r0 + 4))(*(undefined4 *)(in_r0 + 8)), iVar1 != 0))) {
    if (*(char *)(in_r0 + 0xc) == '\0') {
LAB_00043490:
      if (*(char *)(in_r0 + 0x58) == '\0') {
        Trace::Add((Trace *)0x1,3,0xffffffff,&DAT_00049523);
      }
      else {
        iVar1 = strcmp((char *)(in_r0 + 0x18),"Trace");
        if (iVar1 != 0) {
          Trace::Add((Trace *)0x1,3,0xffffffff,"Thread with name:%s stopped",(char *)(in_r0 + 0x18))
          ;
        }
      }
      *(undefined1 *)(in_r0 + 0xd) = 1;
      return;
    }
  }
  *(undefined1 *)(in_r0 + 0xc) = 0;
  goto LAB_00043490;
}
