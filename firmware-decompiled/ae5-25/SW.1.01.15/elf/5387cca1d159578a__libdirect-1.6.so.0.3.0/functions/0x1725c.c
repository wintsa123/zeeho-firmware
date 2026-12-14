// 功能：实现 DirectResult__init：初始化、分配或创建对象并建立所需关联；调用 counter、is，使用字符串 "DirectResult"，并访问全局量 DAT_000355d0。
// 名称：DirectResult__init
// 地址：0x1725c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DirectResult__init(void)

{
  DAT_000355d0 = "DirectResult";
  DAT_000355d4 = "A general or unknown error occured";
  DAT_000355d8 = "A general initialization error occured";
  DAT_000355dc = "Internal bug or inconsistency has been detected";
  DAT_000355e0 = "Interface has a zero reference counter (available in debug mode)";
  DAT_000355e4 = "The requested operation or an argument is (currently) not supported";
  DAT_000355e8 = "The requested operation is not implemented, yet";
  DAT_000355ec = "Access to the resource is denied";
  DAT_000355f0 = "An invalid area has been specified or detected";
  DAT_000355f4 = "An invalid argument has been specified";
  DAT_000355f8 = "There\'s not enough local system memory";
  DAT_000355fc = "There\'s not enough shared system memory";
  DAT_00035600 = "The resource is (already) locked";
  DAT_00035604 = "The buffer is empty";
  DAT_00035608 = "The specified file has not been found";
  DAT_0003560c = "A general I/O error occured";
  DAT_00035610 = "The resource or device is busy";
  DAT_00035614 = "No implementation for this interface or content type has been found";
  DAT_00035618 = "The operation timed out";
  DAT_0003561c = "\'thiz\' pointer is NULL";
  DAT_00035620 = "No resource has been found by the specified id";
  DAT_00035624 = "The requested object has been destroyed";
  DAT_00035628 = "Internal fusion error detected, most likely related to IPC resources";
  DAT_0003562c = "Buffer is too large";
  DAT_00035630 = "The operation has been interrupted";
  DAT_00035634 = "No context available";
  DAT_00035638 = "Temporarily unavailable";
  DAT_0003563c = "Attempted to exceed limit, i.e. any kind of maximum size, count etc";
  DAT_00035640 = "Requested method is not known";
  DAT_00035644 = "Requested instance is not known";
  DAT_00035648 = "No such item found";
  DAT_0003564c = "Some versions didn\'t match";
  DAT_00035650 = "Reached end of file";
  DAT_00035654 = "The requested object is suspended";
  DAT_00035658 = "The operation has been executed, but not completely";
  DAT_0003565c = "Core part not available";
  DAT_00035660 = "Received a signal, e.g. while waiting";
  DAT_00035664 = "The corresponding task has not been found";
  (*(code *)&LAB_00015324)(0x353f4);
  return;
}
